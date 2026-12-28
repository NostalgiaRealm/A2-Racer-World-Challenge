
/* ==== FUN_004ff160 @ 004ff160 ==== 
 * signature: undefined FUN_004ff160(void)
 * body: 004ff160-004ff26a
 */

void __thiscall FUN_004ff160(char *param_1,undefined4 *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0058f450();
    *puVar3 = &PTR_FUN_006148d8;
    *(undefined2 *)(puVar3 + 5) = 0;
    FUN_0040e7d0(0,0,0);
    *puVar3 = &PTR_FUN_0061a72c;
    FUN_00407c60(0,1);
    puVar3[6] = 0x3f800000;
    FUN_00407c30(0,3,3);
    puVar4 = (undefined4 *)FUN_0040e7d0(0,0,0);
    puVar3[7] = *puVar4;
    puVar3[8] = puVar4[1];
    puVar3[9] = puVar4[2];
  }
  if (*param_1 == '\0') {
    *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xfffd;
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
  *(ushort *)(puVar3 + 5) = *(ushort *)(puVar3 + 5) & 0xffe7;
  puVar3[6] = fVar1;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  FUN_0041b6b0(puVar3);
  FUN_0056c210();
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


