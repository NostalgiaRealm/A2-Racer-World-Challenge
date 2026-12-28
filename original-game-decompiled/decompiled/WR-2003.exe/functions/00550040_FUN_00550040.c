
/* ==== FUN_00550040 @ 00550040 ==== 
 * signature: undefined FUN_00550040(void)
 * body: 00550040-00550082
 */

void __thiscall FUN_00550040(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x52) == '\0') {
    (**(code **)(*param_1 + 0x18))(param_2,param_3);
    iVar1 = 0;
    if ((short)param_1[4] != 0) {
      do {
        (**(code **)(**(int **)(param_1[3] + iVar1 * 8) + 0x18))(param_2,param_3);
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 4));
    }
  }
  return;
}


