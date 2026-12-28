
/* ==== FUN_00556a77 @ 00556a77 ==== 
 * signature: undefined FUN_00556a77(void)
 * body: 00556a77-00556ac5
 */

void FUN_00556a77(void)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  FUN_00401e50();
  if (unaff_ESI != 0) {
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  }
  puVar1 = *(undefined4 **)(unaff_EDI + 0x8c);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  *(int *)(unaff_EDI + 0x8c) = unaff_ESI;
  if ((unaff_ESI != 0) &&
     (iVar2 = *(int *)(unaff_ESI + 4) + -1, *(int *)(unaff_ESI + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  return;
}


