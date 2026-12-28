
/* ==== FUN_004493d0 @ 004493d0 ==== 
 * signature: undefined FUN_004493d0(void)
 * body: 004493d0-0044954f
 */

undefined2 FUN_004493d0(float param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *param_3;
  pfVar2 = (float *)*param_2;
  uVar5 = 0;
  if (uVar1 != 0) {
    pfVar4 = pfVar2;
    do {
      if (param_1 <= *pfVar4) {
        if (*pfVar4 <= param_1) {
          return 0;
        }
        break;
      }
      uVar5 = uVar5 + 1;
      pfVar4 = (float *)((int)pfVar4 + (int)pfVar2[1]);
    } while (uVar5 < uVar1);
  }
  piVar3 = (int *)thunk_FUN_00479a60((uVar1 + 1) * 0x28 + 4);
  if (piVar3 == (int *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    *piVar3 = uVar1 + 1;
    local_14 = (float *)(piVar3 + 1);
    if (-1 < (int)uVar1) {
      piVar3 = piVar3 + 2;
      iVar6 = uVar1 + 1;
      do {
        *piVar3 = 8;
        CRect::CRect((CRect *)(piVar3 + 1),0,0,0,0);
        *piVar3 = 0x28;
        piVar3 = piVar3 + 10;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  pfVar4 = pfVar2;
  pfVar7 = local_14;
  for (iVar6 = (uVar5 * 5 & 0x1fffffff) << 1; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)pfVar7 = *(undefined1 *)pfVar4;
    pfVar4 = (float *)((int)pfVar4 + 1);
    pfVar7 = (float *)((int)pfVar7 + 1);
  }
  if (uVar5 < *param_3) {
    pfVar4 = pfVar2 + uVar5 * 10;
    pfVar7 = local_14 + (uVar5 * 5 + 5) * 2;
    for (iVar6 = ((*param_3 - uVar5) * 5 & 0x1fffffff) << 1; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar7 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar7 + 1;
    }
    for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined1 *)pfVar7 = *(undefined1 *)pfVar4;
      pfVar4 = (float *)((int)pfVar4 + 1);
      pfVar7 = (float *)((int)pfVar7 + 1);
    }
  }
  FUN_004529d0(&local_10,param_1,pfVar2,2,*param_3);
  local_14[uVar5 * 10] = param_1;
  pfVar4 = local_14 + uVar5 * 10 + 2;
  *pfVar4 = local_10;
  pfVar4[1] = local_c;
  pfVar4[2] = local_8;
  pfVar4[3] = local_4;
  *param_3 = *param_3 + 1;
  if (pfVar2 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar2 + -1);
  }
  *param_2 = local_14;
  FUN_004492e0(local_14,*param_3);
  return 1;
}


