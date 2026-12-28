
/* ==== FUN_00405dc3 @ 00405dc3 ==== 
 * signature: uint __register FUN_00405dc3(uint param_1, int param_2, byte param_3)
 * body: 00405dc3-00405dde
 */

uint FUN_00405dc3(uint param_1,int param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return param_2 >> 0x1f;
  }
  return param_2 >> (param_3 & 0x1f);
}


