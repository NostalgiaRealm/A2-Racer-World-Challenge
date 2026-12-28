
/* ==== FUN_004409fe @ 004409fe ==== 
 * signature: undefined __register FUN_004409fe(int param_1)
 * body: 004409fe-004409ff
 */

void FUN_004409fe(int param_1)

{
  BOOL BVar1;
  HFONT pHVar2;
  HGDIOBJ pvVar3;
  LOGFONTA LStack_194;
  undefined4 auStack_158 [40];
  LOGFONTA LStack_b8;
  LOGFONTA aLStack_7c [2];
  
  BVar1 = SystemParametersInfoA(0x1f,0x3c,&LStack_194,0);
  if (BVar1 == 0) {
    pvVar3 = GetStockObject(0xd);
    FUN_004168c0(*(int **)(param_1 + 0x78),pvVar3);
  }
  else {
    pHVar2 = CreateFontIndirectA(&LStack_194);
    FUN_004168c0(*(int **)(param_1 + 0x78),pHVar2);
  }
  auStack_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,auStack_158,0);
  if (BVar1 == 0) {
    FUN_004169a4(*(int **)(param_1 + 0x74),8);
    pvVar3 = GetStockObject(0xd);
    FUN_004168c0(*(int **)(param_1 + 0x7c),pvVar3);
  }
  else {
    pHVar2 = CreateFontIndirectA(aLStack_7c);
    FUN_004168c0(*(int **)(param_1 + 0x74),pHVar2);
    pHVar2 = CreateFontIndirectA(&LStack_b8);
    FUN_004168c0(*(int **)(param_1 + 0x7c),pHVar2);
  }
  return;
}


