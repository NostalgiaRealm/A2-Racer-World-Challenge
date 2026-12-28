
/* ==== FUN_00524fe4 @ 00524fe4 ==== 
 * signature: undefined FUN_00524fe4(void)
 * body: 00524fe4-0052517d
 */

void __fastcall FUN_00524fe4(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_18 [7];
  undefined4 local_11;
  undefined1 local_c [7];
  uint local_5;
  undefined1 uStack_1;
  
  local_5._1_3_ = (undefined3)unaff_EBP;
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  FUN_00518041(0);
  FUN_00535600();
  cVar1 = FUN_00536290();
  if ('@' < cVar1) {
    FUN_00535600();
    cVar1 = FUN_00536290();
    if (cVar1 < '[') {
      FUN_00535600();
      cVar1 = FUN_00536290();
      iVar4 = cVar1 + 0x20;
      FUN_00535600(iVar4);
      FUN_005362b0(iVar4);
    }
  }
  FUN_00535600();
  cVar1 = FUN_00536290();
  if (cVar1 == '>') {
    uVar5 = 0;
    FUN_00535600(0);
    FUN_005362b0(uVar5);
    puVar6 = local_c;
    FUN_00535600(puVar6);
    FUN_005354e0(puVar6);
    cVar1 = FUN_00536250();
    local_5 = CONCAT31(local_5._1_3_,'\x01' - (cVar1 != '\0'));
    FUN_00475e70();
    if ((local_5 & 0xff) != 0) {
      FUN_00534ae0(1);
      iVar4 = (int)&local_11 + 1;
      FUN_00535600(iVar4);
      uVar5 = FUN_005354e0(iVar4);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
  }
  else {
    FUN_00535600();
    cVar1 = FUN_00536290();
    uVar5 = 2;
    FUN_00535600(2);
    cVar2 = FUN_00536270(uVar5);
    if (cVar1 != cVar2) {
      puVar6 = local_18;
      FUN_00535600(puVar6);
      FUN_005354e0(puVar6);
      uVar3 = FUN_00535200();
      local_11 = CONCAT31(local_11._1_3_,'\x01' - (uVar3 < 8));
      FUN_00475e70();
      if ((local_11 & 0xff) != 0) {
        uVar5 = 0;
        FUN_00535600(0);
        FUN_005362b0(uVar5);
        uVar5 = 0x3e;
        FUN_00535600(0x3e);
        FUN_005361c0(uVar5);
      }
    }
  }
  return;
}


