
/* ==== FUN_00434a10 @ 00434a10 ==== 
 * signature: undefined FUN_00434a10(void)
 * body: 00434a10-00434abd
 */

undefined4 * __thiscall FUN_00434a10(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  
  FUN_004344d0(param_2,param_3,4);
  *param_1 = &PTR_FUN_00615598;
  param_1[0x1c] = *(undefined4 *)(param_3 + 0xc);
  uVar4 = (*(uint *)(param_3 + 0x14) ^ param_1[0x1d]) & 1 ^ param_1[0x1d];
  param_1[0x1d] = uVar4;
  puVar1 = param_1 + 0x1e;
  param_1[0x1d] = (*(uint *)(param_3 + 0x18) & 1) << 1 | uVar4 & 0xfffffffd;
  *puVar1 = &PTR_FUN_00615480;
  *param_1 = &PTR_FUN_006155c4;
  *puVar1 = &PTR_FUN_006155bc;
  iVar3 = *(int *)(param_3 + 0x10);
  param_1[0x1f] = iVar3;
  if (iVar3 != 0) {
    FUN_00432910(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1);
    if ((param_1[0x1f] == param_1[0x1f]) &&
       (fVar2 = *(float *)(param_1[0x1f] + 0x1c), fVar2 != (float)param_1[0x1c])) {
      param_1[0x1c] = fVar2;
      FUN_0042a4d0(param_1);
      return param_1;
    }
  }
  return param_1;
}


