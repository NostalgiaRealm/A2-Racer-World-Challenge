
/* ==== FUN_005fceb0 @ 005fceb0 ==== 
 * signature: undefined FUN_005fceb0(void)
 * body: 005fceb0-005fd0ad
 */

void FUN_005fceb0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 local_48;
  double local_40;
  double local_38;
  undefined8 local_28;
  double local_20;
  double local_18;
  
  if (param_1 == 0) {
    return;
  }
  iVar6 = 0;
  iVar5 = 0;
  if (DAT_006677a4 < 1) {
LAB_005fcf06:
    puVar1 = &local_28 + iVar5;
    for (uVar3 = (3 - iVar5) * 2 & 0x3ffffffe; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined4 *)puVar1 = 0;
      puVar1 = (undefined8 *)((int)puVar1 + 4);
    }
  }
  else {
    puVar1 = &local_28;
    puVar4 = param_2;
    do {
      if (DAT_006677a4 == 4) {
        if (iVar6 != DAT_006675b0) {
LAB_005fceeb:
          *(undefined4 *)puVar1 = *puVar4;
          *(undefined4 *)((int)puVar1 + 4) = puVar4[1];
          goto LAB_005fcef5;
        }
      }
      else {
        if (iVar6 != DAT_006675b0) goto LAB_005fceeb;
        *(undefined4 *)puVar1 = 0;
        *(undefined4 *)((int)puVar1 + 4) = 0;
LAB_005fcef5:
        iVar5 = iVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar6 < DAT_006677a4);
    if (iVar5 < 3) goto LAB_005fcf06;
  }
  iVar6 = 0;
  iVar5 = 0;
  if (0 < DAT_006677a4) {
    puVar1 = &local_48;
    puVar4 = param_3;
    do {
      if (DAT_006677a4 == 4) {
        if (iVar6 != DAT_006675b0) {
LAB_005fcf63:
          *(undefined4 *)puVar1 = *puVar4;
          *(undefined4 *)((int)puVar1 + 4) = puVar4[1];
          goto LAB_005fcf6d;
        }
      }
      else {
        if (iVar6 != DAT_006675b0) goto LAB_005fcf63;
        *(undefined4 *)puVar1 = 0;
        *(undefined4 *)((int)puVar1 + 4) = 0;
LAB_005fcf6d:
        iVar5 = iVar5 + 1;
        puVar1 = puVar1 + 1;
      }
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 2;
    } while (iVar6 < DAT_006677a4);
    if (2 < iVar5) goto LAB_005fcf95;
  }
  puVar1 = &local_48 + iVar5;
  for (uVar3 = (3 - iVar5) * 2 & 0x3ffffffe; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)puVar1 = 0;
    puVar1 = (undefined8 *)((int)puVar1 + 4);
  }
LAB_005fcf95:
  if (((0.001 < ABS(local_28 - local_48)) || (0.001 < ABS(local_20 - local_40))) ||
     (0.001 < ABS(local_18 - local_38))) {
    FUN_005592e1(param_1,s_VECT_1_2_1_2_1_00660f24);
    puVar1 = &local_48;
    iVar5 = 3;
    do {
      FUN_005592e1(param_1,s__8_4g_0065f330,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
      puVar1 = puVar1 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    uVar2 = FUN_005de850(param_3);
    FUN_005592e1(param_1,s___p_d_0065f328,uVar2);
  }
  else {
    FUN_005592e1(param_1,s_VECT_1_1_1_1_1_00660f34);
  }
  puVar1 = &local_28;
  iVar5 = 3;
  do {
    FUN_005592e1(param_1,s__8_4g_0065f330,*(undefined4 *)puVar1,*(undefined4 *)((int)puVar1 + 4));
    puVar1 = puVar1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar2 = FUN_005de850(param_2);
  FUN_005592e1(param_1,s___p_d_0065f328,uVar2);
  FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_1_00660f0c,*param_4,param_4[1],param_4[2],param_4[3],
               param_4[4],param_4[5]);
  return;
}


