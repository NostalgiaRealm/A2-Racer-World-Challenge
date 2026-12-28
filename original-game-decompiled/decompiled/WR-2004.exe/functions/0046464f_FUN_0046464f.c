
/* ==== FUN_0046464f @ 0046464f ==== 
 * signature: undefined FUN_0046464f(void)
 * body: 0046464f-00464670;004646bd-004646ee
 */

undefined4 FUN_0046464f(void)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  
  FUN_00475e70();
  piVar2 = (int *)FUN_00463c60(&stack0x00000020,2);
  uVar1 = *(undefined1 *)(*piVar2 + unaff_EDI + 5);
  FUN_00475e70();
  iVar3 = FUN_00464700(uVar1);
  if (iVar3 != -1) {
    FUN_004730f0(uVar1);
  }
  return 1;
}


