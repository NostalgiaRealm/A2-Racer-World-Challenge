
/* ==== FUN_005f0ef0 @ 005f0ef0 ==== 
 * signature: undefined FUN_005f0ef0(void)
 * body: 005f0ef0-005f10e7
 */

void FUN_005f0ef0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 local_48;
  double local_40;
  double local_38;
  undefined8 local_28;
  double local_20;
  double local_18;
  
  if (param_1 == 0) {
    return;
  }
  iVar3 = 0;
  iVar1 = 0;
  if (DAT_006590ec < 1) {
LAB_005f0f45:
    puVar5 = &local_28 + iVar1;
    for (uVar4 = (3 - iVar1) * 2 & 0x3ffffffe; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined4 *)puVar5 = 0;
      puVar5 = (undefined8 *)((int)puVar5 + 4);
    }
  }
  else {
    do {
      if (DAT_006590ec == 4) {
        if (iVar3 != DAT_00658ef8) {
LAB_005f0f26:
          uVar2 = *(undefined4 *)(param_2 + iVar3 * 8);
          *(undefined4 *)((int)&local_28 + iVar1 * 8 + 4) = *(undefined4 *)(param_2 + 4 + iVar3 * 8)
          ;
          *(undefined4 *)(&local_28 + iVar1) = uVar2;
          iVar1 = iVar1 + 1;
        }
      }
      else {
        if (iVar3 != DAT_00658ef8) goto LAB_005f0f26;
        *(undefined4 *)(&local_28 + iVar1) = 0;
        *(undefined4 *)((int)&local_28 + iVar1 * 8 + 4) = 0;
        iVar1 = iVar1 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_006590ec);
    if (iVar1 < 3) goto LAB_005f0f45;
  }
  iVar3 = 0;
  iVar1 = 0;
  if (0 < DAT_006590ec) {
    do {
      if (DAT_006590ec == 4) {
        if (iVar3 != DAT_00658ef8) {
LAB_005f0f9e:
          *(undefined4 *)(&local_48 + iVar1) = *(undefined4 *)(param_3 + iVar3 * 8);
          *(undefined4 *)((int)&local_48 + iVar1 * 8 + 4) = *(undefined4 *)(param_3 + 4 + iVar3 * 8)
          ;
          goto LAB_005f0fad;
        }
      }
      else {
        if (iVar3 != DAT_00658ef8) goto LAB_005f0f9e;
        *(undefined4 *)(&local_48 + iVar1) = 0;
        *(undefined4 *)((int)&local_48 + iVar1 * 8 + 4) = 0;
LAB_005f0fad:
        iVar1 = iVar1 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_006590ec);
    if (2 < iVar1) goto LAB_005f0fd0;
  }
  puVar5 = &local_48 + iVar1;
  for (uVar4 = (3 - iVar1) * 2 & 0x3ffffffe; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)puVar5 = 0;
    puVar5 = (undefined8 *)((int)puVar5 + 4);
  }
LAB_005f0fd0:
  if (((0.001 < ABS(local_28 - local_48)) || (0.001 < ABS(local_20 - local_40))) ||
     (0.001 < ABS(local_18 - local_38))) {
    FUN_00553791(param_1,s_VECT_1_2_1_2_1_006529f4);
    iVar1 = 0;
    do {
      FUN_00553791(param_1,s__8_4g_00650de4,*(undefined4 *)(&local_48 + iVar1),
                   *(undefined4 *)((int)&local_48 + iVar1 * 8 + 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < 3);
    uVar2 = FUN_005d2ec0(param_3);
    FUN_00553791(param_1,s___p_d_00650ddc,uVar2);
  }
  else {
    FUN_00553791(param_1,s_VECT_1_1_1_1_1_00652a04);
  }
  iVar1 = 0;
  do {
    FUN_00553791(param_1,s__8_4g_00650de4,*(undefined4 *)(&local_28 + iVar1),
                 *(undefined4 *)((int)&local_28 + iVar1 * 8 + 4));
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  uVar2 = FUN_005d2ec0(param_2);
  FUN_00553791(param_1,s___p_d_00650ddc,uVar2);
  FUN_00553791(param_1,s__8_4g__8_4g__8_4g_1_006529dc,*param_4,param_4[1],param_4[2],param_4[3],
               param_4[4],param_4[5]);
  return;
}


