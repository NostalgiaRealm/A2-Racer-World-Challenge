
/* ==== FUN_00550090 @ 00550090 ==== 
 * signature: undefined FUN_00550090(void)
 * body: 00550090-005500c9
 */

void __thiscall FUN_00550090(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + iVar1 * 8) + 0x1c))
                (param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  return;
}


