
/* ==== FUN_0047de50 @ 0047de50 ==== 
 * signature: undefined FUN_0047de50(void)
 * body: 0047de50-0047df85
 */

uint * __fastcall FUN_0047de50(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  if ((*param_1 >> 0x19 & 1) == 0) {
    uVar3 = *param_1 & 0x7fffff;
    puVar1 = param_1 + uVar3 * 4;
    if (((puVar1 != (uint *)0x0) && ((~(byte)(*puVar1 >> 0x17) & 1) != 0)) &&
       (((*puVar1 & 0x7fffff) + uVar3) * 0x10 < 0x7fffff1)) {
      FUN_0047ca90(puVar1);
      if ((*param_1 >> 0x19 & 1) == 0) {
        puVar1 = param_1 + (*param_1 & 0x7fffff) * 4;
      }
      else {
        puVar1 = (uint *)0x0;
      }
      uVar3 = *param_1 ^ (*puVar1 & 0xfe000000 ^ *param_1) & 0x2000000;
      *param_1 = uVar3;
      uVar3 = (*puVar1 + uVar3 ^ uVar3) & 0x7fffff ^ uVar3;
      *param_1 = uVar3;
      param_1[(uVar3 & 0x7fffff) * 4 + -1] = (uint)param_1;
    }
  }
  if ((((*param_1 >> 0x1a & 1) != 0) && (puVar1 = (uint *)param_1[-1], puVar1 != (uint *)0x0)) &&
     (((*puVar1 & 0x7fffff) + (*param_1 & 0x7fffff)) * 0x10 < 0x7fffff1)) {
    FUN_0047ca90(puVar1);
    if ((*puVar1 >> 0x19 & 1) == 0) {
      puVar2 = puVar1 + (*puVar1 & 0x7fffff) * 4;
    }
    else {
      puVar2 = (uint *)0x0;
    }
    uVar3 = *puVar1 ^ (*puVar2 & 0xfe000000 ^ *puVar1) & 0x2000000;
    *puVar1 = uVar3;
    uVar3 = (*puVar2 + uVar3 ^ uVar3) & 0x7fffff ^ uVar3;
    *puVar1 = uVar3;
    puVar1[(uVar3 & 0x7fffff) * 4 + -1] = (uint)puVar1;
    return puVar1;
  }
  return param_1;
}


