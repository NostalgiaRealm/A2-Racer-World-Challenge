
/* ==== FUN_0051c63a @ 0051c63a ==== 
 * signature: undefined FUN_0051c63a(void)
 * body: 0051c63a-0051c6ab
 */

undefined4 FUN_0051c63a(void)

{
  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  puVar3 = local_8;
  FUN_00538910(puVar3);
  FUN_0051b31e(puVar3);
  local_c = 0;
  cVar1 = FUN_00538280(0);
  if (cVar1 != '\0') {
    FUN_00487f80();
    piVar2 = (int *)FUN_00538910();
    local_c = (**(code **)(*piVar2 + 0xc))();
  }
  FUN_00538d00();
  return local_c;
}


