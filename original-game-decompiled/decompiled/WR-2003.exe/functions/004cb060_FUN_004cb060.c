
/* ==== FUN_004cb060 @ 004cb060 ==== 
 * signature: undefined FUN_004cb060(void)
 * body: 004cb060-004cb0de
 */

undefined4 __thiscall FUN_004cb060(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_4;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x88) + 0x108) < 1) {
    return 0;
  }
  if (*(float *)(*(int *)(param_1 + 0x88) + 0x28) < 1.0) {
    return 0;
  }
  local_4 = 0;
  FUN_0048c690(param_3,&local_4);
  FUN_0056c690(param_3);
  FUN_0048c730(param_3,&local_4);
  return 0;
}


