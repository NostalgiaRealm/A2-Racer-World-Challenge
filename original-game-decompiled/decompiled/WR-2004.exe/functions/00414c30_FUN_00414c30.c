
/* ==== FUN_00414c30 @ 00414c30 ==== 
 * signature: undefined FUN_00414c30(void)
 * body: 00414c30-00414e8e
 */

void FUN_00414c30(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  switch(param_1) {
  case 1:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) {
LAB_00414e71:
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00500050(1);
    }
    break;
  case 2:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(2);
    break;
  case 3:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(3);
    break;
  case 4:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(4);
    break;
  case 5:
    iVar4 = FUN_00479a60(0x5c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_0048b790(extraout_ECX);
      iVar4 = FUN_00403760();
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = FUN_0049c3a0(iVar4);
    }
    if (*(int *)(iVar4 + 0x30) != 0) {
      FUN_00401e10();
    }
    *(undefined4 *)(iVar4 + 0x30) = 0;
    local_c = 0;
    local_8 = 0;
    uStack_6 = 0;
    FUN_00475d20(s_Physics_0062ce34);
    uVar2 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar1 = FUN_0050ae50(local_8 + 1);
      FUN_0041b840(uVar1);
      uVar2 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar2 & 0xffff) * 4 != 0) {
      FUN_00475e60(&param_1);
    }
    local_8 = local_8 + 1;
    FUN_00475e70();
    FUN_0049d1a0(&local_c);
    iVar3 = FUN_00479a60(0x24);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00500ae0(5,iVar4);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_004fff00(iVar4);
    FUN_0041b8e0(local_c,local_c + (uint)local_8 * 4);
    FUN_00479a20(local_c,(uint)uStack_6 << 2);
    return;
  case 6:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(6);
    break;
  default:
    goto switchD_00414c46_caseD_7;
  case 8:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(8);
    break;
  case 9:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(9);
    break;
  case 10:
    iVar4 = FUN_00479a60(0x20);
    if (iVar4 == 0) goto LAB_00414e71;
    iVar4 = FUN_00500050(10);
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_004fff00(iVar4);
switchD_00414c46_caseD_7:
  return;
}


