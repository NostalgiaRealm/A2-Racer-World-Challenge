
/* ==== FUN_004c3d4a @ 004c3d4a ==== 
 * signature: undefined FUN_004c3d4a(void)
 * body: 004c3d4a-004c3d4f
 */

void __fastcall FUN_004c3d4a(undefined4 *param_1)

{
  int *piVar1;
  int *unaff_EBX;
  int *unaff_ESI;
  int *unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    return;
  }
  do {
    (**(code **)*param_1)(1);
    do {
      do {
        *unaff_EDI = *unaff_ESI;
        if (unaff_ESI == unaff_EBX) {
          return;
        }
        piVar1 = unaff_ESI + -1;
        unaff_ESI = unaff_ESI + -1;
        unaff_EDI = unaff_EDI + -1;
        if (*piVar1 != 0) {
          piVar1 = (int *)(*piVar1 + 4);
          *piVar1 = *piVar1 + 1;
        }
        param_1 = (undefined4 *)*unaff_EDI;
      } while (param_1 == (undefined4 *)0x0);
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 + -1;
    } while ((*piVar1 != 0) || (param_1[1] = 0xffffffff, param_1 == (undefined4 *)0x0));
  } while( true );
}


