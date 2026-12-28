
/* ==== FUN_0054ffb0 @ 0054ffb0 ==== 
 * signature: undefined FUN_0054ffb0(void)
 * body: 0054ffb0-0054ffef
 */

void __thiscall FUN_0054ffb0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  (**(code **)(*param_1 + 0x10))(param_2,param_3);
  iVar1 = 0;
  if ((short)param_1[4] != 0) {
    do {
      (**(code **)(**(int **)(param_1[3] + iVar1 * 8) + 0x10))(param_2,param_3);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 4));
  }
  return;
}


