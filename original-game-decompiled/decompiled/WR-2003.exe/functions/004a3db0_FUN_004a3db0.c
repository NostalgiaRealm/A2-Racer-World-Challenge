
/* ==== FUN_004a3db0 @ 004a3db0 ==== 
 * signature: undefined FUN_004a3db0(void)
 * body: 004a3db0-004a3ee5
 */

int __thiscall FUN_004a3db0(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_ECX;
  undefined4 unaff_retaddr;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puStack_28;
  undefined4 local_1c;
  undefined4 local_18 [2];
  undefined4 *apuStack_10 [4];
  
  puVar5 = (undefined4 *)param_1[3];
  puStack_28 = param_2;
  piVar3 = (int *)FUN_0048b9d0(local_18);
  puStack_28 = puVar5;
  FUN_004774b0(&local_1c,s__s__d_00642528,*piVar3 + 6);
  puStack_28 = (undefined4 *)0x4a3dee;
  FUN_004780a0();
  puStack_28 = &local_1c;
  iVar4 = (**(code **)(*param_1 + 0x14))();
  FUN_004a07e0(unaff_retaddr,2);
  (**(code **)(*param_1 + 0x30))(iVar4,param_2,param_3,param_4);
  FUN_0043c220();
  puStack_28 = (undefined4 *)0x1;
  local_1c = 0;
  local_18[0] = 0;
  FUN_00433fb0(&puStack_28);
  puVar5 = (undefined4 *)FUN_00423d90(8);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    *puVar5 = &PTR_FUN_00618608;
    puVar5[1] = iVar4;
  }
  *(undefined4 **)(iVar4 + 0xa0) = puVar5;
  FUN_0043c240(puVar5);
  FUN_00432ee0(1);
  uVar7 = 1;
  uVar6 = extraout_ECX;
  FUN_0050fda0(apuStack_10);
  cVar2 = FUN_004a8d80(uVar6,uVar7);
  if (cVar2 != '\0') {
    FUN_004a07e0(0,*(undefined4 *)(iVar4 + 0x30));
  }
  FUN_004780a0();
  if (((apuStack_10[0] != (undefined4 *)0x0) &&
      (iVar1 = apuStack_10[0][1], apuStack_10[0][1] = iVar1 + -1, iVar1 + -1 == 0)) &&
     (apuStack_10[0] != (undefined4 *)0x0)) {
    (**(code **)*apuStack_10[0])(1);
  }
  return iVar4;
}


