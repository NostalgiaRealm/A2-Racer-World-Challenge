
/* ==== FUN_00433b70 @ 00433b70 ==== 
 * signature: undefined FUN_00433b70(void)
 * body: 00433b70-00433c14
 */

undefined4 * __thiscall FUN_00433b70(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00433620(param_2,param_3,4);
  *param_1 = &PTR_FUN_006095a0;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0xc);
  uVar4 = (*(uint *)(param_3 + 0x14) ^ param_1[0x1d]) & 1 ^ param_1[0x1d];
  param_1[0x1d] = uVar4;
  puVar1 = param_1 + 0x1e;
  param_1[0x1d] = (*(int *)(param_3 + 0x18) << 1 ^ uVar4) & 2 ^ uVar4;
  *puVar1 = &PTR_FUN_0060948c;
  *param_1 = &PTR_FUN_006095cc;
  *puVar1 = &PTR_FUN_006095c4;
  iVar3 = *(int *)(param_3 + 0x10);
  param_1[0x1f] = iVar3;
  if (iVar3 != 0) {
    FUN_00431af0(puVar1);
    if ((param_1[0x1f] == param_1[0x1f]) &&
       (fVar2 = *(float *)(param_1[0x1f] + 0x1c), fVar2 != (float)param_1[0x1c])) {
      param_1[0x1c] = fVar2;
      FUN_00429ae0(param_1);
      return param_1;
    }
  }
  return param_1;
}


