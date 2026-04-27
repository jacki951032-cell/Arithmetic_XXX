# Arithmetic_1004 테스트 실행 가이드 및 체크리스트

## 1. 가상환경(venv) 생성/활성화 (선택)
- 본 과제는 C 프로젝트이므로 Python 가상환경은 필수는 아니지만, 보조 스크립트/도구 분리 관리를 위해 선택적으로 사용 가능
- 생성:
  - `python -m venv .venv`
- 활성화(PowerShell):
  - `.\.venv\Scripts\Activate.ps1`
- 활성화 확인:
  - 프롬프트에 `(.venv)` 표시 확인
- 비활성화:
  - `deactivate`
- 참고(실행 정책 오류 시, 현재 세션 한정):
  - `Set-ExecutionPolicy -Scope Process -ExecutionPolicy Bypass`

## 2. 테스트 방법(절차)
- 프로젝트 루트(`c:\DEV\Arithmetic_XXX\Arithmetic_1004`)로 이동
- 테스트 빌드 실행:
  - `mingw32-make test` (Makefile 정의에 따라 테스트 타깃 사용)
- 테스트 실행:
  - `mingw32-make run-test` 또는 생성된 테스트 실행 파일 직접 실행
- 기대 결과:
  - 전체 테스트 통과, 실패 0

## 3. 최종 체크리스트 (복붙용)
- [ ] 프로젝트 루트가 `Arithmetic_1004`인지 확인
- [ ] (선택) `python -m venv .venv`로 가상환경 생성
- [ ] (선택) `.\.venv\Scripts\Activate.ps1`로 가상환경 활성화
- [ ] 테스트 빌드 명령 실행 (`mingw32-make test` 또는 대응 타깃)
- [ ] 테스트 실행 후 전체 통과/실패 0 확인
- [ ] `add(10, 5) == 15` 확인
- [ ] `subtract(10, 5) == 5` 확인
- [ ] `multiply(10, 5) == 50` 확인
- [ ] `divide(10, 5, &result)`에서 `ARITH_OK` 및 결과 `2` 확인
- [ ] `divide(10, 0, &result)`에서 `ARITH_DIVIDE_BY_ZERO` 확인
- [ ] 콘솔 메시지 `"오류: 0으로 나눌 수 없습니다."` 출력 확인
- [ ] `divide(10, 5, NULL)`에서 `ARITH_INVALID_ARGUMENT` 확인
- [ ] 부동소수 비교 시 `fabs(actual - expected) < 1e-9` 사용 확인
- [ ] 소수 입력 케이스(예: `0.1 + 0.2`) 1건 이상 통과 확인
- [ ] 계산 로직(`src/arithmetic.c`)과 I/O(`src/main.c`) 분리 유지 확인
- [ ] 수정 후 회귀 테스트(전체 테스트 + `/0` 예외) 재확인
