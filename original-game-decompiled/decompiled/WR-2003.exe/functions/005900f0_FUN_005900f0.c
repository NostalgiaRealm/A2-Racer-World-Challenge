
/* ==== FUN_005900f0 @ 005900f0 ==== 
 * signature: undefined FUN_005900f0(void)
 * body: 005900f0-00590114
 */

void __fastcall FUN_005900f0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00666bdc;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    piVar2 = (int *)piVar2[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0x114))(param_1);
  }
  return;
}


