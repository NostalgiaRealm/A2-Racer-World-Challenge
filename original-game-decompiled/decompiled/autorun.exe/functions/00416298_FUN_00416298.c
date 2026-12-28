
/* ==== FUN_00416298 @ 00416298 ==== 
 * signature: undefined __register FUN_00416298(int param_1)
 * body: 00416298-004162a5
 */

void FUN_00416298(int param_1)

{
  if (*(LPCRITICAL_SECTION *)(param_1 + 0x14) != (LPCRITICAL_SECTION)0x0) {
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(param_1 + 0x14));
  }
  return;
}


