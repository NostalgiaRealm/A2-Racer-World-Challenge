
/* ==== FUN_00532f05 @ 00532f05 ==== 
 * signature: undefined FUN_00532f05(void)
 * body: 00532f05-00532f59
 */

void __fastcall FUN_00532f05(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x2e) != '\0') {
    cVar1 = FUN_005381e0();
    if (cVar1 != '\0') {
      thunk_FUN_00480530();
      uVar2 = FUN_00493350();
      piVar3 = (int *)FUN_00538910(uVar2);
      (**(code **)(*piVar3 + 0x1c))();
    }
  }
  return;
}


