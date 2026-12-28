
/* ==== FUN_0044e520 @ 0044e520 ==== 
 * signature: undefined FUN_0044e520(void)
 * body: 0044e520-0044e66f
 */

undefined2 FUN_0044e520(float param_1,undefined4 *param_2,uint *param_3)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  float *local_14;
  float local_c;
  float local_8;
  float local_4;
  
  uVar4 = *param_3;
  pfVar1 = (float *)*param_2;
  uVar6 = 0;
  if (uVar4 != 0) {
    pfVar5 = pfVar1;
    do {
      if (param_1 <= *pfVar5) {
        if (*pfVar5 <= param_1) {
          return 0;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      pfVar5 = (float *)((int)pfVar5 + (int)pfVar1[1]);
    } while (uVar6 < uVar4);
  }
  piVar2 = (int *)thunk_FUN_00479a60((uVar4 + 1) * 0x14 + 4);
  if (piVar2 == (int *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    *piVar2 = uVar4 + 1;
    local_14 = (float *)(piVar2 + 1);
    if (-1 < (int)uVar4) {
      piVar2 = piVar2 + 2;
      iVar3 = uVar4 + 1;
      do {
        *piVar2 = 0x14;
        piVar2 = piVar2 + 5;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  pfVar5 = pfVar1;
  pfVar7 = local_14;
  for (uVar4 = uVar6 * 5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pfVar7 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar7 = pfVar7 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)pfVar7 = *(undefined1 *)pfVar5;
    pfVar5 = (float *)((int)pfVar5 + 1);
    pfVar7 = (float *)((int)pfVar7 + 1);
  }
  if (uVar6 < *param_3) {
    pfVar5 = pfVar1 + uVar6 * 5;
    pfVar7 = local_14 + uVar6 * 5 + 5;
    for (uVar4 = (*param_3 - uVar6) * 5 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pfVar7 = *pfVar5;
      pfVar5 = pfVar5 + 1;
      pfVar7 = pfVar7 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)pfVar7 = *(undefined1 *)pfVar5;
      pfVar5 = (float *)((int)pfVar5 + 1);
      pfVar7 = (float *)((int)pfVar7 + 1);
    }
  }
  FUN_00452430(&local_c,param_1,pfVar1,1,*param_3);
  local_14[uVar6 * 5] = param_1;
  pfVar5 = local_14 + uVar6 * 5 + 2;
  *pfVar5 = local_c;
  pfVar5[1] = local_8;
  pfVar5[2] = local_4;
  *param_3 = *param_3 + 1;
  if (pfVar1 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar1 + -1);
  }
  *param_2 = local_14;
  return 1;
}


