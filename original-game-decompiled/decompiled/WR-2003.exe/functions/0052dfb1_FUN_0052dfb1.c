
/* ==== FUN_0052dfb1 @ 0052dfb1 ==== 
 * signature: undefined FUN_0052dfb1(void)
 * body: 0052dfb1-0052e07b
 */

void __fastcall FUN_0052dfb1(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = FUN_0052e92f();
  if (cVar1 == '\0') {
    uVar2 = *(undefined4 *)(param_1 + 0xa0);
    FUN_0053bd70(uVar2);
    cVar1 = FUN_0050b1c0(uVar2);
    if (cVar1 == '\0') {
      FUN_00423dd0(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      FUN_0052f0d0();
    }
    else {
      FUN_00423dd0(*(undefined4 *)(param_1 + 0xa0));
      *(undefined4 *)(param_1 + 0xa0) = 0;
      FUN_0052f0ab();
    }
  }
  else {
    FUN_00423dd0(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_0052f0d0();
  }
  return;
}


