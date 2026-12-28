
/* ==== FUN_00589480 @ 00589480 ==== 
 * signature: undefined FUN_00589480(void)
 * body: 00589480-005894aa
 */

void __fastcall FUN_00589480(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00658590;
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


