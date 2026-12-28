
/* ==== FUN_004069ce @ 004069ce ==== 
 * signature: uint __register FUN_004069ce(uint param_1, int param_2)
 * body: 004069ce-004069cf
 */

uint FUN_004069ce(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


