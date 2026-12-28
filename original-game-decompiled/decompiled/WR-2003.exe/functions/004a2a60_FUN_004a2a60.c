
/* ==== FUN_004a2a60 @ 004a2a60 ==== 
 * signature: undefined FUN_004a2a60(void)
 * body: 004a2a60-004a2c0e
 */

int __thiscall FUN_004a2a60(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *unaff_retaddr;
  undefined4 uVar8;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar5 = param_1[3];
  piVar4 = (int *)FUN_0048b9d0(local_4,param_2);
  FUN_004774b0(local_8,s__s__d_00642528,*piVar4 + 6,iVar5);
  FUN_004780a0();
  iVar5 = (**(code **)(*param_1 + 0x14))(local_8);
  FUN_004a07e0(unaff_retaddr,2);
  iVar6 = FUN_004797f0(s_Physics_0063af00);
  if (iVar6 != 0) {
    piVar4 = (int *)FUN_00423d90(0x18);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4[1] = 0;
      *(undefined1 *)(piVar4 + 2) = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[5] = 0;
      *piVar4 = (int)&PTR_FUN_00618504;
    }
    *(int **)(iVar5 + 0x88) = piVar4;
    iVar6 = *piVar4;
    uVar7 = (**(code **)(*param_1 + 0x30))();
    (**(code **)(iVar6 + 8))(iVar5,param_2,param_3,param_4,uVar7);
  }
  iVar6 = FUN_004797f0(s_Sound_00639b14);
  uVar7 = extraout_ECX;
  if (iVar6 != 0) {
    piVar4 = (int *)FUN_00423d90(0x14);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      FUN_00405620();
      piVar4[1] = 0;
      *piVar4 = (int)&PTR_FUN_00614340;
      *(undefined1 *)(piVar4 + 2) = 0;
      *(undefined1 *)((int)piVar4 + 9) = 0;
      *(undefined1 *)((int)piVar4 + 10) = 1;
      *(undefined1 *)((int)piVar4 + 0xb) = 1;
      FUN_00477f50(&DAT_006633a4);
      piVar4[4] = 0;
      *piVar4 = (int)&PTR_FUN_006185bc;
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    puVar2 = *(undefined4 **)(iVar5 + 0x8c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int **)(iVar5 + 0x8c) = piVar4;
    (**(code **)(*piVar4 + 4))(param_2);
    uVar7 = extraout_ECX_00;
  }
  uVar8 = 0;
  FUN_0050fda0(&stack0x00000000);
  cVar3 = FUN_004a8d80(uVar7,uVar8);
  if (cVar3 != '\0') {
    FUN_004a07e0(0,*(undefined4 *)(iVar5 + 0x30));
  }
  FUN_004780a0();
  if (((unaff_retaddr != (undefined4 *)0x0) &&
      (iVar6 = unaff_retaddr[1], unaff_retaddr[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (unaff_retaddr != (undefined4 *)0x0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return iVar5;
}


