
/* ==== FUN_0041e5a0 @ 0041e5a0 ==== 
 * signature: undefined FUN_0041e5a0(void)
 * body: 0041e5a0-0041e659
 */

void __thiscall FUN_0041e5a0(uint *param_1,int param_2,float param_3)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = ((uint)(param_2 * 0x65) >> 8) + param_2 * 0x3e9 & *param_1 - 1;
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x10);
  puVar4[2] = DAT_0062d8f8;
  DAT_0062d8f8 = DAT_0062d8f8 + 1;
  puVar4[3] = param_2;
  *puVar4 = *(undefined4 *)(param_1[3] + uVar6 * 4);
  *(undefined4 **)(param_1[3] + uVar6 * 4) = puVar4;
  puVar4[1] = param_3;
  param_1[4] = param_1[4] + 1;
  iVar5 = *(int *)(param_1[2] + uVar6 * 4);
  if ((iVar5 == 0) || (param_3 < *(float *)(iVar5 + 4))) {
    fVar2 = (float)puVar4[1];
    iVar5 = *param_1 + uVar6;
    *(undefined4 **)(param_1[1] + iVar5 * 4) = puVar4;
    uVar6 = *param_1;
    while (uVar6 = uVar6 >> 1, uVar6 != 0) {
      iVar5 = iVar5 >> 1;
      piVar1 = (int *)(param_1[1] + iVar5 * 4);
      iVar3 = *piVar1;
      if ((iVar3 != 0) && (*(float *)(iVar3 + 4) <= fVar2)) {
        return;
      }
      *piVar1 = (int)puVar4;
    }
  }
  return;
}


