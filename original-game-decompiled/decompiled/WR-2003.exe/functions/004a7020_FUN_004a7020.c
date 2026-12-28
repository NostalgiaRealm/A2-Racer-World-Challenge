
/* ==== FUN_004a7020 @ 004a7020 ==== 
 * signature: undefined FUN_004a7020(void)
 * body: 004a7020-004a71d6
 */

int __thiscall FUN_004a7020(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  int iVar6;
  undefined4 *unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar7;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  iVar6 = param_1[3];
  piVar3 = (int *)FUN_0048b9d0(local_4,param_2);
  FUN_004774b0(local_8,s__s__d_00642528,*piVar3 + 6,iVar6);
  FUN_004780a0();
  iVar4 = (**(code **)(*param_1 + 0x14))(local_8);
  FUN_004a07e0(unaff_retaddr,2);
  iVar6 = *(int *)(iVar4 + 0x88);
  uVar5 = (**(code **)(*param_1 + 0x30))();
  (**(code **)(iVar6 + 8))(iVar4,param_2,param_3,param_4,uVar5);
  uVar7 = 0;
  uVar5 = extraout_ECX;
  FUN_0050fda0(&stack0xffffffec);
  cVar2 = FUN_004a8d80(uVar5,uVar7);
  if (cVar2 != '\0') {
    FUN_004a07e0(0,*(undefined4 *)(iVar4 + 0x30));
  }
  if (((byte)**(undefined4 **)(*(int *)(*(int *)(iVar4 + 0x9c) + 0x10) + 0x98) & 0xc) == 4) {
    if ((*(byte *)(iVar4 + 8) & 1) != 0) {
      FUN_0046cdb0(0,0);
      if (*(int *)(iVar4 + 0x74) == 0) {
        if (*(int *)(iVar4 + 0x28) != 0) {
          FUN_0049e1d0(*(int *)(iVar4 + 0x28) + 0x28,iVar4 + 0x40,0);
        }
      }
      else {
        FUN_0049e170(iVar4 + 0x40);
      }
    }
    iVar6 = 3;
    if (DAT_00642030 == '\0') {
      iVar6 = 2;
    }
    if (*(int *)(iVar4 + 0x30) == iVar6) goto LAB_004a717f;
    iVar1 = *(int *)(iVar4 + 0x2c);
  }
  else {
    iVar6 = 1;
    if (*(int *)(iVar4 + 0x30) == 1) goto LAB_004a717f;
    iVar1 = *(int *)(iVar4 + 0x2c);
  }
  if (iVar1 != 0) {
    FUN_004a0740(0);
    *(int *)(iVar4 + 0x2c) = iVar1;
    FUN_0049fb10(iVar4);
    *(undefined4 *)(iVar4 + 0x2c) = 0;
  }
  *(int *)(iVar4 + 0x30) = iVar6;
  FUN_004a0770();
LAB_004a717f:
  if ((((*(uint *)(iVar4 + 8) >> 3 & 1) != 0) && (*(int *)(iVar4 + 0x6c) != 0)) &&
     ((char)param_1[0x11] != '\0')) {
    FUN_0048cd40(*(int *)(iVar4 + 0x6c));
  }
  FUN_004780a0();
  if (((unaff_ESI != (undefined4 *)0x0) &&
      (iVar6 = unaff_ESI[1], unaff_ESI[1] = iVar6 + -1, iVar6 + -1 == 0)) &&
     (unaff_ESI != (undefined4 *)0x0)) {
    (**(code **)*unaff_ESI)(1);
  }
  return iVar4;
}


