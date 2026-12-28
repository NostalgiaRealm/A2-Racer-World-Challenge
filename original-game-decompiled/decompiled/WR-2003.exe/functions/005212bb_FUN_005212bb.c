
/* ==== FUN_005212bb @ 005212bb ==== 
 * signature: undefined FUN_005212bb(void)
 * body: 005212bb-0052132c
 */

undefined4 FUN_005212bb(void)

{
  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  puVar3 = local_8;
  FUN_0053d5f0(puVar3);
  FUN_0051ffa3(puVar3);
  local_c = 0;
  cVar1 = FUN_0053d550(0);
  if (cVar1 != '\0') {
    FUN_00489ff0();
    piVar2 = (int *)FUN_0053d5f0();
    local_c = (**(code **)(*piVar2 + 0xc))();
  }
  FUN_0053dbb0();
  return local_c;
}


