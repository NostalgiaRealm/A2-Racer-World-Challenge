
/* ==== FUN_0049d2b0 @ 0049d2b0 ==== 
 * signature: undefined FUN_0049d2b0(void)
 * body: 0049d2b0-0049d320
 */

void __thiscall FUN_0049d2b0(int param_1,undefined4 param_2)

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
      FUN_00558702(piVar1,piVar1[2] + 6);
      uVar3 = FUN_0055a8d2();
      FUN_004774b0(&param_2,s__s__Initialize___type___s__006420c0,uVar3);
      FUN_004780a0();
      (**(code **)(*piVar1 + 4))(uVar2);
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  FUN_0049d330(uVar2);
  *(undefined1 *)(param_1 + 0x42) = 1;
  return;
}


