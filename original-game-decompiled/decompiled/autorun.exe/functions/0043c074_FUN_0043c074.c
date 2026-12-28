
/* ==== FUN_0043c074 @ 0043c074 ==== 
 * signature: undefined __register FUN_0043c074(byte * param_1)
 * body: 0043c074-0043c078
 */

void FUN_0043c074(byte *param_1)

{
  *param_1 = *param_1 ^ (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  return;
}


