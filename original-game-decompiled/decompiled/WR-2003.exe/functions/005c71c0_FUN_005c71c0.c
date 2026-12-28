
/* ==== FUN_005c71c0 @ 005c71c0 ==== 
 * signature: undefined FUN_005c71c0(void)
 * body: 005c71c0-005c726a
 */

undefined4 FUN_005c71c0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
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
    if ((uint)((undefined4 *)*param_2)[3] < uVar1) {
      puVar5 = (undefined4 *)*param_2;
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 1;
      }
    }
  }
  else if ((uVar2 & 1) == 0) {
    if ((uint)((undefined4 *)param_2[1])[3] < uVar1) {
      puVar5 = (undefined4 *)param_2[1];
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 1;
      }
      return 1;
    }
  }
  else {
    puVar5 = (undefined4 *)param_2[2];
    if ((uint)puVar5[4] < 2) {
      if (1 < uVar4) {
        for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar5 = *param_1;
          param_1 = param_1 + 1;
          puVar5 = puVar5 + 1;
        }
        return 1;
      }
    }
    else if ((1 < uVar4) && ((uint)puVar5[3] < uVar1)) {
      for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *param_1;
        param_1 = param_1 + 1;
        puVar5 = puVar5 + 1;
      }
      return 1;
    }
  }
  return 1;
}


