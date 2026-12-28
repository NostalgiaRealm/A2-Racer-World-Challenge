
/* ==== FUN_004fa6a0 @ 004fa6a0 ==== 
 * signature: undefined FUN_004fa6a0(void)
 * body: 004fa6a0-004fa7a8
 */

void __thiscall FUN_004fa6a0(char *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00588770();
    *puVar3 = &PTR_FUN_006088e0;
    *(undefined2 *)(puVar3 + 5) = 0;
    FUN_004fa7b0(0,0,0);
    *puVar3 = &PTR_FUN_0060e754;
    FUN_0045e3b0(0,1);
    puVar3[6] = 0x3f800000;
    FUN_00407b60(0,3,3);
    puVar4 = (undefined4 *)FUN_004fa7b0(0,0,0);
    puVar3[7] = *puVar4;
    puVar3[8] = puVar4[1];
    puVar3[9] = puVar4[2];
  }
  if (*param_1 == '\0') {
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xfd;
  }
  else {
    *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) | 2;
  }
  puVar3[7] = *(undefined4 *)(param_1 + 4);
  puVar3[8] = *(undefined4 *)(param_1 + 8);
  puVar3[9] = *(undefined4 *)(param_1 + 0xc);
  fVar1 = *(float *)(param_1 + 0x10);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  puVar3[6] = fVar1;
  *(byte *)(puVar3 + 5) = *(byte *)(puVar3 + 5) & 0xe7;
  puVar3[1] = puVar3[1] + 1;
  FUN_0041b0c0(puVar3);
  FUN_00566b50();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


