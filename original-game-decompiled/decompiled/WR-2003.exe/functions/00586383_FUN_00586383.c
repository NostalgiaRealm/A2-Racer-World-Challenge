
/* ==== FUN_00586383 @ 00586383 ==== 
 * signature: undefined FUN_00586383(void)
 * body: 00586383-0058638f
 */

void FUN_00586383(void)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *piVar3;
  bool bVar4;
  
  piVar3 = (int *)(unaff_ESI + 1);
  bVar4 = piVar3 == in_EAX;
  if (in_EAX <= piVar3) {
    return;
  }
  while (!bVar4) {
    in_EAX = (int *)in_EAX[1];
    if (in_EAX == (int *)0x0) goto LAB_00586346;
    bVar4 = *in_EAX == unaff_EBP;
  }
  if (in_EAX == (int *)0x0) {
LAB_00586346:
    if (unaff_EBP != 0) {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_0047bb40(8);
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar1;
          piVar2[1] = 0;
        }
        piVar2[1] = *(int *)(unaff_ESI + 5);
        *(int **)(unaff_ESI + 5) = piVar2;
      }
      *piVar3 = unaff_EBP;
    }
    FUN_00585760(unaff_EBX);
  }
  return;
}


