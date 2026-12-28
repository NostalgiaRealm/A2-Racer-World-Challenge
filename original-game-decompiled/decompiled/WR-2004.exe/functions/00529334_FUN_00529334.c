
/* ==== FUN_00529334 @ 00529334 ==== 
 * signature: undefined FUN_00529334(void)
 * body: 00529334-005293fe
 */

void __fastcall FUN_00529334(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_00529cb2();
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    FUN_00534be0(uVar2);
    cVar1 = FUN_00506590(uVar2);
    if (cVar1 == '\0') {
      thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      FUN_0052a453();
    }
    else {
      thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      FUN_0052a42e();
    }
  }
  else {
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_0052a453();
  }
  return;
}


