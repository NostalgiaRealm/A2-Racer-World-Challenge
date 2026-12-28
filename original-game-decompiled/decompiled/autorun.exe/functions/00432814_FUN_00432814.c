
/* ==== FUN_00432814 @ 00432814 ==== 
 * signature: uint __register FUN_00432814(void)
 * body: 00432814-00432833
 */

uint FUN_00432814(void)

{
  uint uVar1;
  
  uVar1 = FUN_0040f698(DAT_0044a7c4);
  FUN_0040f66c(DAT_0044a7c4,uVar1 & 0xffff,'\x01');
  return uVar1;
}


