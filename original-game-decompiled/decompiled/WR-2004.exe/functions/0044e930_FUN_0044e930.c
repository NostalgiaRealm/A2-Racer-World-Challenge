
/* ==== FUN_0044e930 @ 0044e930 ==== 
 * signature: undefined FUN_0044e930(void)
 * body: 0044e930-0044eab0
 */

undefined2 FUN_0044e930(float param_1,undefined4 *param_2,uint *param_3)

{
  uint uVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar1 = *param_3;
  pfVar2 = (float *)*param_2;
  uVar6 = 0;
  if (uVar1 != 0) {
    pfVar4 = pfVar2;
    do {
      if (param_1 <= *pfVar4) {
        if (*pfVar4 <= param_1) {
          return 0;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      pfVar4 = (float *)((int)pfVar4 + (int)pfVar2[1]);
    } while (uVar6 < uVar1);
  }
  piVar3 = (int *)thunk_FUN_00479a60((uVar1 + 1) * 0x18 + 4);
  if (piVar3 == (int *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    *piVar3 = uVar1 + 1;
    local_14 = (float *)(piVar3 + 1);
    if (-1 < (int)uVar1) {
      piVar3 = piVar3 + 2;
      iVar5 = uVar1 + 1;
      do {
        *piVar3 = 8;
        CRect::CRect((CRect *)(piVar3 + 1),0,0,0,0);
        *piVar3 = 0x18;
        piVar3 = piVar3 + 6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  pfVar4 = pfVar2;
  pfVar7 = local_14;
  for (iVar5 = (uVar6 * 3 & 0x1fffffff) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)pfVar7 = *(undefined1 *)pfVar4;
    pfVar4 = (float *)((int)pfVar4 + 1);
    pfVar7 = (float *)((int)pfVar7 + 1);
  }
  if (uVar6 < *param_3) {
    pfVar4 = pfVar2 + uVar6 * 6;
    pfVar7 = local_14 + (uVar6 * 3 + 3) * 2;
    for (iVar5 = ((*param_3 - uVar6) * 3 & 0x1fffffff) << 1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar7 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)pfVar7 = *(undefined1 *)pfVar4;
      pfVar4 = (float *)((int)pfVar4 + 1);
      pfVar7 = (float *)((int)pfVar7 + 1);
    }
  }
  FUN_004529d0(&local_10,param_1,pfVar2,1,*param_3);
  local_14[uVar6 * 6] = param_1;
  pfVar4 = local_14 + uVar6 * 6 + 2;
  *pfVar4 = local_10;
  pfVar4[1] = local_c;
  pfVar4[2] = local_8;
  pfVar4[3] = local_4;
  *param_3 = *param_3 + 1;
  if (pfVar2 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar2 + -1);
  }
  *param_2 = local_14;
  FUN_00452ad0(local_14,*param_3);
  return 1;
}


