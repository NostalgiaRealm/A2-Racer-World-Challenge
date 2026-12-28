
/* ==== FUN_0054a2f0 @ 0054a2f0 ==== 
 * signature: undefined FUN_0054a2f0(void)
 * body: 0054a2f0-0054a40e
 */

void __thiscall FUN_0054a2f0(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  local_10 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  bVar1 = false;
  local_4 = param_1;
  if (*(ushort *)(param_1 + 0x8c) == 0) {
    iVar6 = 0;
  }
  else {
    iVar5 = 0;
    iVar2 = *(ushort *)(param_1 + 0x8c) - 1;
    local_8 = (uint)(*(int *)(param_1 + 0x90) != 0) * 2 + -1;
    local_c = param_2 + 2;
    do {
      iVar6 = (iVar5 + iVar2) / 2;
      puVar8 = local_c;
      uVar3 = FUN_0047c0c0(iVar6);
      uVar7 = extraout_ECX;
      FUN_004bf620(uVar3);
      iVar4 = (**(code **)(param_1 + 0x94))(uVar7,puVar8);
      if (iVar4 == 0) {
        bVar1 = true;
        goto LAB_0054a39e;
      }
      iVar4 = (uint)(-1 < iVar4) * 2 + -1;
      if (iVar4 == local_8) {
        iVar5 = iVar6 + 1;
      }
      else {
        iVar2 = iVar6 + -1;
      }
    } while (iVar5 <= iVar2);
    if (iVar4 == local_8) {
      iVar6 = iVar6 + 1;
    }
  }
LAB_0054a39e:
  if ((*(char *)(param_1 + 0x98) == '\0') || (!bVar1)) {
    FUN_0054e7f0(*(int *)(param_1 + 0x88) + iVar6 * 4,1,&local_10);
  }
  if (local_10 != (undefined4 *)0x0) {
    iVar5 = local_10[1];
    local_10[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      local_10[1] = -1;
      (**(code **)*local_10)(1);
    }
  }
  if (*(int *)(local_4 + 0xa0) < 0) {
    *(undefined4 *)(local_4 + 0xa0) = 0;
  }
  return;
}


