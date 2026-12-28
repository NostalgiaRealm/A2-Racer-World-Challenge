
/* ==== FUN_0040d321 @ 0040d321 ==== 
 * signature: undefined __register FUN_0040d321(uint * param_1, undefined4 param_2, char param_3)
 * body: 0040d321-0040d34b
 */

void FUN_0040d321(uint *param_1,undefined4 param_2,char param_3)

{
  byte bVar1;
  float *unaff_ESI;
  float10 in_ST0;
  
  bVar1 = (byte)param_1;
  *(byte *)param_1 = (char)*param_1 + bVar1;
  *(byte *)param_1 = (byte)*param_1 | bVar1;
  *(byte *)param_1 = (char)*param_1 + bVar1;
  *(byte *)param_1 = (char)*param_1 + bVar1;
  *(byte *)param_1 = (byte)*param_1 | bVar1;
  *(byte *)param_1 = (char)*param_1 + bVar1;
  *(byte *)param_1 = (byte)*param_1 | bVar1;
  *(byte *)param_1 = (char)*param_1 + bVar1;
  bVar1 = param_3 - 1;
  *param_1 = *param_1 << (bVar1 & 0x1f) | *param_1 >> 0x20 - (bVar1 & 0x1f);
  *param_1 = *param_1 << (bVar1 & 0x1f) | *param_1 >> 0x20 - (bVar1 & 0x1f);
  *param_1 = *param_1 << (bVar1 & 0x1f) | *param_1 >> 0x20 - (bVar1 & 0x1f);
  *param_1 = *param_1 << (bVar1 & 0x1f) | *param_1 >> 0x20 - (bVar1 & 0x1f);
  *param_1 = *param_1 << (bVar1 & 0x1f) | *param_1 >> 0x20 - (bVar1 & 0x1f);
  *unaff_ESI = (float)in_ST0;
  return;
}


