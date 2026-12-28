
/* ==== FUN_0056c008 @ 0056c008 ==== 
 * signature: undefined FUN_0056c008(void)
 * body: 0056c008-0056c04d
 */

void FUN_0056c008(void)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  
  do {
    if (in_EAX != 0) {
      (**(code **)(*unaff_ESI + 0x30))();
    }
    do {
      unaff_EDI = (int *)unaff_EDI[1];
      if (unaff_EDI == (int *)0x0) {
        for (piVar2 = (int *)unaff_EBP[4]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
          (**(code **)(*piVar2 + 0x34))();
        }
        (**(code **)(*unaff_EBP + 0x94))();
        (**(code **)(*unaff_EBP + 0x90))();
        return;
      }
      unaff_ESI = (int *)*unaff_EDI;
    } while (unaff_ESI == (int *)0x0);
    iVar1 = unaff_ESI[1];
    unaff_ESI[1] = iVar1;
    if (iVar1 == 0) {
      (**(code **)*unaff_ESI)(1);
    }
    in_EAX = unaff_ESI[4];
  } while( true );
}


