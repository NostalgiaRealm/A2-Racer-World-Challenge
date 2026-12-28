
/* ==== FUN_0054faf0 @ 0054faf0 ==== 
 * signature: undefined FUN_0054faf0(void)
 * body: 0054faf0-0054fc1a
 */

void __thiscall FUN_0054faf0(int param_1,undefined4 *param_2)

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
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  iVar5 = 0;
  local_c = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  local_4 = param_1;
  if (*(ushort *)(param_1 + 0x8c) == 0) {
    bVar1 = false;
  }
  else {
    local_10 = 0;
    bVar1 = false;
    iVar6 = (-(uint)(*(int *)(param_1 + 0x90) != 0) & 2) - 1;
    iVar2 = *(ushort *)(param_1 + 0x8c) - 1;
    local_8 = param_2 + 2;
    do {
      iVar5 = (local_10 + iVar2) / 2;
      puVar8 = local_8;
      uVar3 = FUN_004e1e10(iVar5);
      uVar7 = extraout_ECX;
      FUN_0050fda0(uVar3);
      iVar4 = (**(code **)(param_1 + 0x94))(uVar7,puVar8);
      if (iVar4 == 0) {
        bVar1 = true;
        goto LAB_0054fbac;
      }
      iVar4 = ((-1 < iVar4) - 1 & 0xfffffffe) + 1;
      if (iVar4 == iVar6) {
        local_10 = iVar5 + 1;
      }
      else {
        iVar2 = iVar5 + -1;
      }
    } while (local_10 <= iVar2);
    if (iVar4 == iVar6) {
      iVar5 = iVar5 + 1;
    }
  }
LAB_0054fbac:
  if ((*(char *)(param_1 + 0x98) == '\0') || (!bVar1)) {
    FUN_005540e0(*(int *)(param_1 + 0x88) + iVar5 * 4,1,&local_c);
  }
  if (local_c != (undefined4 *)0x0) {
    iVar5 = local_c[1];
    local_c[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
      (**(code **)*local_c)(1);
    }
  }
  if (*(int *)(local_4 + 0xa0) < 0) {
    *(undefined4 *)(local_4 + 0xa0) = 0;
  }
  return;
}


