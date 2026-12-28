
/* ==== FUN_0040ae68 @ 0040ae68 ==== 
 * signature: undefined4 __register FUN_0040ae68(int * param_1)
 * body: 0040ae68-0040ae79
 */

undefined4 FUN_0040ae68(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040ade8(param_1);
  return *(undefined4 *)(&DAT_00449220 + (uVar1 & 0xff) * 8);
}


