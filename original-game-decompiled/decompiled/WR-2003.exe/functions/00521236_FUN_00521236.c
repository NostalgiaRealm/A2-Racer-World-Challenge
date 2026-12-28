
/* ==== FUN_00521236 @ 00521236 ==== 
 * signature: undefined FUN_00521236(void)
 * body: 00521236-005212ba
 */

undefined4 FUN_00521236(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  puVar4 = local_8;
  FUN_0053d5f0(puVar4);
  FUN_0051ffa3(puVar4);
  local_c = 0;
  cVar1 = FUN_0053d550(0);
  if (cVar1 != '\0') {
    uVar2 = FUN_00539650(0x3dcccccd,0x3dcccccd);
    FUN_00489930(uVar2);
    piVar3 = (int *)FUN_0053d5f0();
    local_c = (**(code **)(*piVar3 + 8))();
  }
  FUN_0053dbb0();
  return local_c;
}


