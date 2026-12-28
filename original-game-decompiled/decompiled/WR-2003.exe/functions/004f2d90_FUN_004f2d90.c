
/* ==== FUN_004f2d90 @ 004f2d90 ==== 
 * signature: undefined FUN_004f2d90(void)
 * body: 004f2d90-004f2dcd
 */

bool __fastcall FUN_004f2d90(int param_1)

{
  char cVar1;
  
  if (*(float *)(*(int *)(param_1 + 0x88) + 0x74) < *(float *)(*(int *)(param_1 + 0x88) + 0x70)) {
    return true;
  }
  if (0.01 < *(float *)(param_1 + 0x74)) {
    return false;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return true;
  }
  cVar1 = FUN_004a1580();
  return cVar1 != '\0';
}


