
/* ==== FUN_005f2c40 @ 005f2c40 ==== 
 * signature: undefined FUN_005f2c40(void)
 * body: 005f2c40-005f2d77
 */

float10 FUN_005f2c40(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_14;
  undefined8 local_10;
  
  local_10 = 0.0;
  if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
    if (DAT_00667dc4 == 2) {
      local_14 = *(undefined4 *)(param_1 + 0x28);
    }
    else {
      local_14 = FUN_005f0e50(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 != 0) {
      puVar2 = *(undefined4 **)(iVar1 + 4);
      puVar3 = (undefined4 *)(iVar1 + 8);
      if (puVar2 != (undefined4 *)0x0) {
        do {
          fVar4 = (float10)FUN_005f2d80(DAT_006677a4,local_14,*puVar2,0,puVar2[1] == param_1,
                                        *(undefined4 *)(param_1 + 0x18),param_1 + 0x10);
          puVar2 = (undefined4 *)*puVar3;
          puVar3 = puVar3 + 1;
          local_10 = (double)(fVar4 + (float10)local_10);
        } while (puVar2 != (undefined4 *)0x0);
      }
    }
    if (DAT_00667dc4 != 2) {
      FUN_005e71c0(local_14,DAT_00667d5c);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x34) + 4);
    fVar4 = (float10)FUN_005f2d80(DAT_006677a4,*(undefined4 *)(iVar1 + 8),*(int *)(param_1 + 0x34),
                                  iVar1,*(uint *)(param_1 + 0x50) >> 0xb & 1,
                                  *(undefined4 *)(param_1 + 0x18),param_1 + 0x10);
    local_10 = (double)fVar4;
  }
  if (((*(uint *)(param_1 + 0x50) & 0x10000) != 0) && (DAT_006675a8 != 0)) {
    local_10 = -local_10;
  }
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_facetarea__f_d_area__2_2g_0065df28,
                 *(undefined4 *)(param_1 + 0x4c),(undefined4)local_10,local_10._4_4_);
  }
  return (float10)local_10;
}


