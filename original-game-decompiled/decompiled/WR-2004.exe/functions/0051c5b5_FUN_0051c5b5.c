
/* ==== FUN_0051c5b5 @ 0051c5b5 ==== 
 * signature: undefined FUN_0051c5b5(void)
 * body: 0051c5b5-0051c639
 */

undefined4 FUN_0051c5b5(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  puVar4 = local_8;
  FUN_00538910(puVar4);
  FUN_0051b31e(puVar4);
  local_c = 0;
  cVar1 = FUN_00538280(0);
  if (cVar1 != '\0') {
    uVar2 = FUN_00534880(0x3dcccccd,0x3dcccccd);
    FUN_00487910(uVar2);
    piVar3 = (int *)FUN_00538910();
    local_c = (**(code **)(*piVar3 + 8))();
  }
  FUN_00538d00();
  return local_c;
}


