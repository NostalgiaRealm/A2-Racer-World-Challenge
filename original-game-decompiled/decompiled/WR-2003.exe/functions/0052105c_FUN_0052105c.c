
/* ==== FUN_0052105c @ 0052105c ==== 
 * signature: undefined FUN_0052105c(void)
 * body: 0052105c-00521119
 */

void FUN_0052105c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_var;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  puVar3 = local_c;
  FUN_0053d5f0(puVar3);
  uVar2 = extraout_var;
  FUN_0051ffa3(puVar3);
  FUN_0053d5d0();
  if (param_1 == 1) {
    cVar1 = FUN_0053d550(0);
    if (cVar1 != '\0') {
      FUN_0053def0(local_c);
    }
  }
  else if (param_1 == 2) {
    puVar3 = local_10;
    FUN_0053d5f0(puVar3,2,uVar2);
    uVar2 = FUN_005397f0(puVar3);
    FUN_0053def0(uVar2);
    FUN_0053dbb0();
    cVar1 = FUN_0053d550(0);
    if (cVar1 != '\0') {
      FUN_0053def0(local_8);
    }
  }
  FUN_0053dbb0();
  FUN_0053dbb0();
  return;
}


