
/* ==== FUN_00406a28 @ 00406a28 ==== 
 * signature: uint __register FUN_00406a28(uint param_1, uint param_2)
 * body: 00406a28-00406a33
 */

uint FUN_00406a28(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}


