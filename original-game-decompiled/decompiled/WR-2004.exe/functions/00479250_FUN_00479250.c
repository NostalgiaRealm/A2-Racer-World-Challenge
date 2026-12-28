
/* ==== FUN_00479250 @ 00479250 ==== 
 * signature: undefined FUN_00479250(void)
 * body: 00479250-0047936c
 */

undefined4 __thiscall FUN_00479250(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char local_9;
  int *local_8;
  int local_4;
  
  iVar1 = FUN_004793d0(&param_2,&local_9);
  if ((local_9 != '\0') && (-1 < iVar1)) {
    return 0;
  }
  local_8 = param_2;
  if (param_2 != (int *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  local_9 = '\0';
  if (*(ushort *)(param_1 + 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar1 = 0;
    local_4 = (uint)(param_1[2] != 0) * 2 + -1;
    iVar5 = *(ushort *)(param_1 + 1) - 1;
    do {
      puVar7 = &param_2;
      iVar4 = (iVar5 + iVar1) / 2;
      uVar2 = FUN_0047c0c0(iVar4);
      uVar6 = extraout_ECX;
      FUN_004bf620(uVar2);
      iVar3 = (*(code *)param_1[3])(uVar6,puVar7);
      if (iVar3 == 0) {
        local_9 = '\x01';
        goto LAB_00479305;
      }
      iVar3 = (uint)(-1 < iVar3) * 2 + -1;
      if (iVar3 == local_4) {
        iVar1 = iVar4 + 1;
      }
      else {
        iVar5 = iVar4 + -1;
      }
    } while (iVar1 <= iVar5);
    if (iVar3 == local_4) {
      iVar4 = iVar4 + 1;
    }
  }
LAB_00479305:
  if (((char)param_1[4] == '\0') || (local_9 == '\0')) {
    FUN_004796e0(*param_1 + iVar4 * 4,1,&local_8);
  }
  if (local_8 != (int *)0x0) {
    iVar1 = local_8[1];
    local_8[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_8[1] = -1;
      (**(code **)*local_8)(1);
    }
  }
  return 1;
}


