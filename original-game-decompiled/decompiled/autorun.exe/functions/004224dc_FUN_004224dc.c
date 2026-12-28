
/* ==== FUN_004224dc @ 004224dc ==== 
 * signature: uint __register FUN_004224dc(uint param_1, uint param_2)
 * body: 004224dc-004224ff
 */

uint FUN_004224dc(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


