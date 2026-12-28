
/* ==== FUN_00414ed0 @ 00414ed0 ==== 
 * signature: undefined FUN_00414ed0(void)
 * body: 00414ed0-00414f28;00414f2a-0041513b
 */

void FUN_00414ed0(undefined4 param_1)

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
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) {
LAB_004150f8:
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00504b30(1);
    }
    break;
  case 2:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(2);
    break;
  case 3:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(3);
    break;
  case 4:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(4);
    break;
  case 5:
    iVar4 = FUN_0047bbc0(0x5c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      FUN_004e1fc0(extraout_ECX);
      iVar4 = FUN_004037f0();
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      iVar4 = FUN_0049ea00(iVar4);
    }
    if (*(int *)(iVar4 + 0x30) != 0) {
      FUN_00401e50();
    }
    *(undefined4 *)(iVar4 + 0x30) = 0;
    local_c = 0;
    local_8 = 0;
    uStack_6 = 0;
    FUN_00477f50(s_Physics_0063af00);
    uVar2 = CONCAT22(uStack_6,local_8);
    if ((uint)uStack_6 < local_8 + 1) {
      uVar1 = FUN_00558420(local_8 + 1);
      FUN_0041bce0(uVar1);
      uVar2 = CONCAT22(uStack_6,local_8);
    }
    if (local_c + (uVar2 & 0xffff) * 4 != 0) {
      FUN_00478090(&param_1);
    }
    local_8 = local_8 + 1;
    FUN_004780a0();
    FUN_0049f7d0(&local_c);
    iVar3 = FUN_0047bbc0(0x24);
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_005055e0(5,iVar4);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_005049d0(iVar4);
    FUN_0041bd80(local_c,local_c + (uint)local_8 * 4);
    FUN_0047bb80(local_c,(uint)uStack_6 << 2);
    return;
  case 6:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(6);
    break;
  default:
    goto switchD_00414ee6_caseD_7;
  case 8:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(8);
    break;
  case 9:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) goto LAB_004150f8;
    iVar4 = FUN_00504b30(9);
    break;
  case 10:
    iVar4 = FUN_0047bbc0(0x20);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00504b30(10);
    }
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_005049d0(iVar4);
switchD_00414ee6_caseD_7:
  return;
}


