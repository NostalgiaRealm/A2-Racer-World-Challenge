
/* ==== FUN_00592cf0 @ 00592cf0 ==== 
 * signature: undefined FUN_00592cf0(void)
 * body: 00592cf0-00592d21
 */

undefined1 __fastcall FUN_00592cf0(undefined4 param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  
  piVar3 = DAT_00658590;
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


