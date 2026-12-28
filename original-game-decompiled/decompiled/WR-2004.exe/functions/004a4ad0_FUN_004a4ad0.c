
/* ==== FUN_004a4ad0 @ 004a4ad0 ==== 
 * signature: undefined FUN_004a4ad0(void)
 * body: 004a4ad0-004a4cd3
 */

int __thiscall FUN_004a4ad0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_retaddr;
  undefined1 local_18 [4];
  undefined4 *local_14 [3];
  int iStack_8;
  
  iVar5 = param_1[3];
  piVar2 = (int *)FUN_00489760(local_14,param_2);
  FUN_00475330(local_18,s__s__d_0063420c,*piVar2 + 6,iVar5);
  FUN_00475e70();
  iVar3 = (**(code **)(*param_1 + 0x14))(local_18);
  FUN_0049e4c0(unaff_retaddr,2);
  iVar5 = *(int *)(iVar3 + 0x88);
  uVar4 = (**(code **)(*param_1 + 0x30))();
  (**(code **)(iVar5 + 8))(iVar3,param_2,param_3,param_4,uVar4);
  FUN_004bf620(local_14);
  if (DAT_00657231 == '\0') {
    FUN_004a6820();
    DAT_00633d35 = 1;
    DAT_00657232 = '\0';
    DAT_00657233 = 0;
    FUN_004856d0(iStack_8);
    cVar1 = DAT_00657232;
    FUN_004855b0();
    FUN_0041b310();
    if (cVar1 != '\0') {
      FUN_0049e4c0(0,*(undefined4 *)(iVar3 + 0x30));
    }
  }
  else if (iStack_8 != 0) {
    FUN_00401960();
  }
  if (((byte)**(undefined4 **)(*(int *)(*(int *)(iVar3 + 0x9c) + 0x10) + 0x98) & 0xc) == 4) {
    if ((*(byte *)(iVar3 + 8) & 1) != 0) {
      FUN_0046b090(0,0);
      if (*(int *)(iVar3 + 0x74) == 0) {
        if (*(int *)(iVar3 + 0x28) != 0) {
          FUN_0049bab0(*(int *)(iVar3 + 0x28) + 0x28,iVar3 + 0x40,0);
        }
      }
      else {
        FUN_0049ba50(iVar3 + 0x40);
      }
    }
    iVar5 = *(int *)(iVar3 + 0x30);
    if (DAT_00633d34 != '\0') {
      iVar6 = 3;
      goto LAB_004a4c50;
    }
    iVar6 = 2;
    if (iVar5 == 2) goto LAB_004a4c80;
    FUN_0049e480();
  }
  else {
    iVar5 = *(int *)(iVar3 + 0x30);
    iVar6 = 1;
LAB_004a4c50:
    if (iVar5 == iVar6) goto LAB_004a4c80;
    iVar5 = *(int *)(iVar3 + 0x2c);
    if (iVar5 != 0) {
      FUN_0049e3d0(0);
      *(int *)(iVar3 + 0x2c) = iVar5;
      FUN_0049d450(iVar3);
      *(undefined4 *)(iVar3 + 0x2c) = 0;
    }
  }
  *(int *)(iVar3 + 0x30) = iVar6;
  FUN_0049e400();
LAB_004a4c80:
  if ((((*(uint *)(iVar3 + 8) >> 3 & 1) != 0) && (*(int *)(iVar3 + 0x6c) != 0)) &&
     ((char)param_1[0x11] != '\0')) {
    FUN_0048abc0(*(int *)(iVar3 + 0x6c));
  }
  FUN_00475e70();
  if ((local_14[0] != (undefined4 *)0x0) &&
     (iVar5 = local_14[0][1], local_14[0][1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*local_14[0])(1);
  }
  return iVar3;
}


