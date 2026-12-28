
/* ==== FUN_0050f060 @ 0050f060 ==== 
 * signature: undefined FUN_0050f060(void)
 * body: 0050f060-0050f1d1
 */

void __thiscall
FUN_0050f060(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_8;
  undefined1 local_4 [4];
  
  FUN_00475d20(s_ParticleSystem_006378a0);
  uVar8 = param_3;
  FUN_0049b400(local_4);
  FUN_00475e70();
  iVar4 = param_2;
  uVar2 = FUN_00588af0();
  FUN_00475d20(uVar2);
  piVar3 = (int *)FUN_00475330(&param_2,s_PARTSYS__s_0063c1c4,local_8 + 6);
  FUN_00588aa0(*piVar3 + 6);
  FUN_00475e70();
  uVar2 = param_5;
  uVar7 = param_4;
  uVar9 = param_5;
  FUN_0041b5b0(iVar4);
  iVar4 = FUN_004a4820(uVar2,uVar7,uVar8,uVar9);
  FUN_00588aa0(local_8 + 6);
  if (iVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0x128);
    if ((iVar1 != 0) && (iVar5 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar5, iVar5 == 0))
    {
      FUN_00401e00();
    }
    *(undefined4 *)(param_1 + 0x128) = 0;
  }
  else {
    piVar3 = (int *)FUN_00479ca0(&param_2);
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    if ((param_2 != 0) && (iVar5 = *(int *)(param_2 + 8), iVar5 != 0)) {
      iVar6 = FUN_004020f0();
      if (iVar6 == 1) {
        FUN_004020d0(iVar5);
      }
    }
    FUN_0041b5d0();
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    iVar5 = *(int *)(param_1 + 0x128);
    if ((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar6, iVar6 == 0))
    {
      FUN_00401e00();
    }
    *(int *)(param_1 + 0x128) = iVar1;
    if (iVar1 != 0) {
      FUN_00401e10();
    }
  }
  FUN_0049dff0(param_1);
  FUN_0049b750(iVar4);
  FUN_004e4110(0);
  FUN_00475e70();
  return;
}


