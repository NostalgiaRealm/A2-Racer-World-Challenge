
/* ==== FUN_0054fff0 @ 0054fff0 ==== 
 * signature: undefined FUN_0054fff0(void)
 * body: 0054fff0-00550031
 */

void __thiscall FUN_0054fff0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if ((short)param_1[4] != 0) {
    do {
      (**(code **)(**(int **)(param_1[3] + iVar1 * 8) + 0x14))(param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 4));
  }
  (**(code **)(*param_1 + 0x14))(param_2,param_3);
  *(undefined1 *)((int)param_1 + 0x52) = 1;
  return;
}


