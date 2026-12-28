
/* ==== FUN_0044b3f0 @ 0044b3f0 ==== 
 * signature: undefined FUN_0044b3f0(void)
 * body: 0044b3f0-0044b4e3
 */

void FUN_0044b3f0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  float10 fVar6;
  float local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = local_50;
  piVar3 = (int *)(param_2 + 0x18);
  iVar2 = 3;
  do {
    if (*piVar3 == 0) {
      *pfVar5 = 0.0;
    }
    else {
      fVar6 = (float10)FUN_0044c600(param_1,piVar3[7],piVar3[3],*piVar3,piVar3 + 10);
      *pfVar5 = (float)fVar6;
    }
    piVar3 = piVar3 + 1;
    pfVar5 = pfVar5 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_005934f0(local_50[0],&DAT_00666a88);
  FUN_005934f0(local_50[1],&DAT_00666c68);
  FUN_005934f0(local_50[2],&DAT_00666fa8);
  CRect::CRect((CRect *)&local_40,0x3f800000,0,0,0);
  uVar4 = 0;
  do {
    puVar1 = (undefined4 *)FUN_005930c0(local_50,&local_40);
    local_40 = *puVar1;
    local_3c = puVar1[1];
    local_38 = puVar1[2];
    local_34 = puVar1[3];
    uVar4 = uVar4 + 1;
  } while (uVar4 < 3);
  *param_4 = local_40;
  param_4[1] = local_3c;
  param_4[2] = local_38;
  param_4[3] = local_34;
  return;
}


