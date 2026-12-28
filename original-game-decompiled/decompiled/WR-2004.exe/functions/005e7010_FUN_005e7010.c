
/* ==== FUN_005e7010 @ 005e7010 ==== 
 * signature: undefined FUN_005e7010(void)
 * body: 005e7010-005e7144
 */

float10 FUN_005e7010(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_14;
  undefined8 local_10;
  
  local_10 = 0.0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
    if (DAT_0065970c == 2) {
      local_14 = *(undefined4 *)(param_1 + 0x28);
    }
    else {
      local_14 = FUN_005e5290(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      puVar2 = *(undefined4 **)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + 4);
      if (puVar2 != (undefined4 *)0x0) {
        do {
          puVar3 = puVar3 + 1;
          fVar4 = (float10)FUN_005e7150(DAT_006590ec,local_14,*puVar2,0,puVar2[1] == param_1,
                                        *(undefined4 *)(param_1 + 0x18),param_1 + 0x10);
          puVar2 = (undefined4 *)*puVar3;
          local_10 = (double)(fVar4 + (float10)local_10);
        } while (puVar2 != (undefined4 *)0x0);
      }
    }
    if (DAT_0065970c != 2) {
      FUN_005db770(local_14,DAT_006596a4);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 4);
    fVar4 = (float10)FUN_005e7150(DAT_006590ec,*(undefined4 *)(iVar1 + 8),*(int *)(param_1 + 0x34),
                                  iVar1,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                                  *(undefined4 *)(param_1 + 0x18),param_1 + 0x10);
    local_10 = (double)fVar4;
  }
  if (((*(byte *)(param_1 + 0x52) & 1) != 0) && (DAT_00658ef0 != 0)) {
    local_10 = -local_10;
  }
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_facetarea__f_d_area__2_2g_0064f994,
                 *(undefined4 *)(param_1 + 0x4c),(undefined4)local_10,local_10._4_4_);
  }
  return (float10)local_10;
}


