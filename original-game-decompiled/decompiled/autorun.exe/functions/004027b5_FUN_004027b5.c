
/* ==== FUN_004027b5 @ 004027b5 ==== 
 * signature: undefined4 __register FUN_004027b5(void)
 * body: 004027b5-004027b7
 */

undefined4 FUN_004027b5(void)

{
  undefined4 uVar1;
  LPVOID pvVar2;
  
  pvVar2 = FUN_00405fd4();
  uVar1 = *(undefined4 *)((int)pvVar2 + 4);
  *(undefined4 *)((int)pvVar2 + 4) = 0;
  return uVar1;
}


