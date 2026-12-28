
/* ==== FUN_004069d0 @ 004069d0 ==== 
 * signature: uint __register FUN_004069d0(uint param_1, int param_2)
 * body: 004069d0-004069db
 */

uint FUN_004069d0(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}


