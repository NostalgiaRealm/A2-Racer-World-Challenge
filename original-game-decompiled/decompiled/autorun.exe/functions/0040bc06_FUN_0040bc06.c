
/* ==== FUN_0040bc06 @ 0040bc06 ==== 
 * signature: undefined4 __register FUN_0040bc06(undefined4 param_1)
 * body: 0040bc06-0040bc07
 */

undefined4 FUN_0040bc06(undefined4 param_1)

{
  undefined4 *puVar1;
  
  while (puVar1 = DAT_004492e8, DAT_004492e8 != (undefined4 *)0x0) {
    DAT_004492e8 = (undefined4 *)*DAT_004492e8;
    param_1 = FUN_004026d0((int)puVar1);
  }
  return param_1;
}


