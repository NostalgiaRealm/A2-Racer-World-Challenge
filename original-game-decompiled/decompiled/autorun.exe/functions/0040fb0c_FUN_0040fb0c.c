
/* ==== FUN_0040fb0c @ 0040fb0c ==== 
 * signature: byte __register FUN_0040fb0c(void)
 * body: 0040fb0c-0040fb60
 */

byte FUN_0040fb0c(void)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int in_stack_00000004;
  
  piVar1 = *(int **)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (piVar1 == (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_stack_00000004 + -8) + 0x14))();
    bVar2 = 0 < iVar4;
  }
  else {
    bVar2 = 1;
    uVar3 = FUN_00402ed8(piVar1,(int)&PTR_FUN_0040dd04);
    if ((char)uVar3 != '\0') {
      bVar2 = FUN_0040fbc4(*(int **)(in_stack_00000004 + -8),piVar1);
      bVar2 = bVar2 ^ 1;
    }
  }
  return bVar2;
}


