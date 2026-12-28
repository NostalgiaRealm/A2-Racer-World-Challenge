
/* ==== FUN_004224d9 @ 004224d9 ==== 
 * signature: uint __register FUN_004224d9(uint param_1, uint param_2)
 * body: 004224d9-004224db
 */

uint FUN_004224d9(uint param_1,uint param_2)

{
  if ((int)((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) <
      (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f))) {
    return param_1;
  }
  return param_2;
}


