
/* ==== FUN_00599c80 @ 00599c80 ==== 
 * signature: undefined FUN_00599c80(void)
 * body: 00599c80-00599cab
 */

undefined1 __fastcall FUN_00599c80(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = DAT_00666bdc;
  while( true ) {
    if (piVar3 == (int *)0x0) {
      return 1;
    }
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    cVar2 = (**(code **)(*piVar1 + 0x104))(param_1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


