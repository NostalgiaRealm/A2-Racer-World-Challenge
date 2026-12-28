
/* ==== FUN_005bbb10 @ 005bbb10 ==== 
 * signature: undefined FUN_005bbb10(void)
 * body: 005bbb10-005bbb78
 */

undefined4 FUN_005bbb10(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  
  if ((param_1[1] & 0x400) == 0) {
    return 1;
  }
  uVar2 = (uint)param_1[1] >> 0xe;
  if ((uVar2 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = param_1[4];
  }
  uVar1 = param_1[3] - uVar4;
  if (uVar1 < 0x11) {
    param_2 = (undefined4 *)*param_2;
  }
  else if ((uVar2 & 1) == 0) {
    param_2 = (undefined4 *)param_2[1];
  }
  else {
    param_2 = (undefined4 *)param_2[2];
    if ((uint)param_2[4] < 2) {
      bVar5 = uVar4 == 0;
      bVar6 = uVar4 == 1;
      goto LAB_005bbb66;
    }
    if (uVar4 < 2) {
      return 1;
    }
  }
  bVar5 = uVar1 < (uint)param_2[3];
  bVar6 = uVar1 == param_2[3];
LAB_005bbb66:
  if (!bVar5 && !bVar6) {
    for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
  }
  return 1;
}


