
/* ==== FUN_00525b90 @ 00525b90 ==== 
 * signature: undefined FUN_00525b90(void)
 * body: 00525b90-00525d2a
 */

void __fastcall FUN_00525b90(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = 2;
  FUN_00537f60(2,param_1);
  cVar1 = FUN_00536430(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 2;
    FUN_00536c70(2);
    cVar1 = FUN_00536430(uVar2);
    if (cVar1 == '\0') {
      uVar2 = 2;
      FUN_00536c90(2);
      cVar1 = FUN_00536430(uVar2);
      if (cVar1 == '\0') {
        uVar2 = 2;
        FUN_00536cb0(2);
        cVar1 = FUN_00536430(uVar2);
        if (cVar1 != '\0') {
          uVar2 = FUN_00536660(0xa4e);
          FUN_00517103(uVar2);
          uVar2 = 3;
          FUN_005340e0(3);
          FUN_005351c0();
          FUN_00536450(uVar2);
          uVar2 = FUN_00536620();
          uVar2 = FUN_005358d0(uVar2);
          FUN_00517103(uVar2);
        }
      }
      else {
        uVar2 = FUN_00536660(0xa4d);
        FUN_00517103(uVar2);
        uVar2 = 2;
        FUN_005340e0(2);
        FUN_005351c0();
        FUN_00536450(uVar2);
        uVar2 = FUN_00536620();
        uVar2 = FUN_005358d0(uVar2);
        FUN_00517103(uVar2);
      }
    }
    else {
      uVar2 = FUN_00536660(0xa4c);
      FUN_00517103(uVar2);
      uVar2 = 1;
      FUN_005340e0(1);
      FUN_005351c0();
      FUN_00536450(uVar2);
      uVar2 = FUN_00536620();
      uVar2 = FUN_005358d0(uVar2);
      FUN_00517103(uVar2);
    }
  }
  else {
    uVar2 = FUN_00536660(0xa4b);
    FUN_00517103(uVar2);
    uVar2 = 0;
    FUN_005340e0(0);
    FUN_005351c0();
    FUN_00536450(uVar2);
    uVar2 = FUN_00536620();
    uVar2 = FUN_005358d0(uVar2);
    FUN_00517103(uVar2);
  }
  return;
}


