
/* ==== FUN_0043f570 @ 0043f570 ==== 
 * signature: undefined FUN_0043f570(void)
 * body: 0043f570-0043f69b
 */

void FUN_0043f570(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_10;
  float local_c;
  float local_8;
  
  fVar3 = param_1[0x1c];
  if (fVar3 != 0.0) {
    local_10 = param_1[0x2e] * *(float *)((int)fVar3 + 0x34);
    local_c = param_1[0x2f] * *(float *)((int)fVar3 + 0x38);
    local_8 = param_1[0x30] * *(float *)((int)fVar3 + 0x3c);
    FUN_00428df0((int)fVar3 + 0xb0,&local_10,-param_2);
    fVar4 = -(*(float *)((int)fVar3 + 0x40) * param_2);
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *(float *)((int)fVar3 + 0xc0) = fVar4 * *param_1 + *(float *)((int)fVar3 + 0xc0);
    *(float *)((int)fVar3 + 0xc4) = fVar4 * fVar1 + *(float *)((int)fVar3 + 0xc4);
    *(float *)((int)fVar3 + 200) = fVar4 * fVar2 + *(float *)((int)fVar3 + 200);
  }
  fVar3 = param_1[0x1d];
  if (fVar3 != 0.0) {
    fVar1 = param_1[0x33];
    fVar2 = param_1[0x34];
    *(float *)((int)fVar3 + 0xb0) =
         param_1[0x32] * *(float *)((int)fVar3 + 0x34) * param_2 + *(float *)((int)fVar3 + 0xb0);
    *(float *)((int)fVar3 + 0xb4) =
         fVar1 * *(float *)((int)fVar3 + 0x38) * param_2 + *(float *)((int)fVar3 + 0xb4);
    *(float *)((int)fVar3 + 0xb8) =
         fVar2 * *(float *)((int)fVar3 + 0x3c) * param_2 + *(float *)((int)fVar3 + 0xb8);
    param_2 = *(float *)((int)fVar3 + 0x40) * param_2;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *(float *)((int)fVar3 + 0xc0) = param_2 * *param_1 + *(float *)((int)fVar3 + 0xc0);
    *(float *)((int)fVar3 + 0xc4) = param_2 * fVar1 + *(float *)((int)fVar3 + 0xc4);
    *(float *)((int)fVar3 + 200) = param_2 * fVar2 + *(float *)((int)fVar3 + 200);
  }
  return;
}


