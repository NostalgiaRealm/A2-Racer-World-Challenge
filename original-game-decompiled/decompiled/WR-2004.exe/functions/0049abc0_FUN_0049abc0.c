
/* ==== FUN_0049abc0 @ 0049abc0 ==== 
 * signature: undefined FUN_0049abc0(void)
 * body: 0049abc0-0049ac2e
 */

void __thiscall FUN_0049abc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = param_2;
  iVar4 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
      FUN_00552bb2(piVar1,piVar1[2] + 6);
      uVar3 = FUN_00554d82();
      FUN_00475330(&param_2,s__s__Initialize___type___s__00633dc4,uVar3);
      FUN_00475e70();
      (**(code **)(*piVar1 + 4))(uVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  FUN_0049ac30(uVar2);
  *(undefined1 *)(param_1 + 0x42) = 1;
  return;
}


