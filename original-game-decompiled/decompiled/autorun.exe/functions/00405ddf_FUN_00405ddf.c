
/* ==== FUN_00405ddf @ 00405ddf ==== 
 * signature: uint __register FUN_00405ddf(uint param_1, uint param_2, byte param_3)
 * body: 00405ddf-00405dfa
 */

uint FUN_00405ddf(uint param_1,uint param_2,byte param_3)

{
  if ((char)param_3 < ' ') {
    return param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f);
  }
  if ('?' < (char)param_3) {
    return 0;
  }
  return param_2 >> (param_3 & 0x1f);
}


