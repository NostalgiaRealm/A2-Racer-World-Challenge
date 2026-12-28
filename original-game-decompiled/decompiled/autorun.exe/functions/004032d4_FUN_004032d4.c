
/* ==== FUN_004032d4 @ 004032d4 ==== 
 * signature: undefined __register FUN_004032d4(void)
 * body: 004032d4-004032ee
 */

void FUN_004032d4(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00405fd4();
  piVar1 = (int *)*piVar2;
  *piVar2 = *piVar1;
  FUN_00402d60((int *)piVar1[2]);
  return;
}


