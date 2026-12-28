
/* ==== FUN_00449c30 @ 00449c30 ==== 
 * signature: undefined FUN_00449c30(void)
 * body: 00449c30-00449d1e
 */

void FUN_00449c30(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  float10 fVar4;
  float local_50 [4];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  uVar2 = 0;
  piVar3 = (int *)(param_2 + 0x18);
  do {
    if (*piVar3 == 0) {
      local_50[uVar2] = 0.0;
    }
    else {
      fVar4 = (float10)FUN_0044ae40(param_1,piVar3[7],piVar3[3],*piVar3,piVar3 + 10);
      local_50[uVar2] = (float)fVar4;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 3);
  FUN_0058c7b0(local_50[0],&DAT_00658460);
  FUN_0058c7b0(local_50[1],&DAT_00658610);
  FUN_0058c7b0(local_50[2],&DAT_0065892c);
  CRect::CRect((CRect *)&local_40,0x3f800000,0,0,0);
  uVar2 = 0;
  do {
    puVar1 = (undefined4 *)FUN_0058c3c0(local_50,&local_40);
    local_40 = *puVar1;
    local_3c = puVar1[1];
    local_38 = puVar1[2];
    local_34 = puVar1[3];
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  *param_4 = local_40;
  param_4[1] = local_3c;
  param_4[2] = local_38;
  param_4[3] = local_34;
  return;
}


