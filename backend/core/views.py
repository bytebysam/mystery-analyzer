from django.http import JsonResponse


def health_check(request):
    return JsonResponse(
        {
            "application": "Mystery Analyzer",
            "status": "UP",
        }
    )
