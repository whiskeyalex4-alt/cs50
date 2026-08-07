from openai import OpenAI

client = OpenAI()

users_input = input("prompt:")
system_input = "Limit your answer to one sentence. Pretend you are a cat"

response = client.responses.create(
    input = users_input,
    instructions = system_input,
    model = "gpt-5.4"
)

print(response.output_text)
#没有安装openai环境和配置api 仅作展示