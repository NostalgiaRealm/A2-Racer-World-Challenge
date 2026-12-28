
/* ==== FUN_0051c3db @ 0051c3db ==== 
 * signature: undefined FUN_0051c3db(void)
 * body: 0051c3db-0051c498
 */

void FUN_0051c3db(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_var;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  puVar3 = local_c;
  FUN_00538910(puVar3);
  uVar2 = extraout_var;
  FUN_0051b31e(puVar3);
  FUN_00538360();
  if (param_1 == 1) {
    cVar1 = FUN_00538280(0);
    if (cVar1 != '\0') {
      FUN_00538a90(local_c);
    }
  }
  else if (param_1 == 2) {
    puVar3 = local_10;
    FUN_00538910(puVar3,2,uVar2);
    uVar2 = FUN_00534a40(puVar3);
    FUN_00538a90(uVar2);
    FUN_00538d00();
    cVar1 = FUN_00538280(0);
    if (cVar1 != '\0') {
      FUN_00538a90(local_8);
    }
  }
  FUN_00538d00();
  FUN_00538d00();
  return;
}


