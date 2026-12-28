
/* ==== thunk_FUN_004fdbc0 @ 004fd890 ==== 
 * signature: undefined thunk_FUN_004fdbc0(void)
 * body: 004fd890-004fd894
 * thunk to: FUN_004fdbc0
 */

undefined4 __fastcall thunk_FUN_004fdbc0(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char acStack_1c [28];
  
  if (param_1[0xc4] != -1) {
    FUN_004fe360(param_1[0xc4]);
    param_1[0xc4] = -1;
    if (((char)param_1[0xc3] != '\0') && (param_1[0xc5] != 0)) {
      iVar2 = FUN_004fe2b0(param_1 + 0x83,3);
      if (iVar2 < 0) {
        _strncpy((char *)(param_1 + 3),s_Could_not_create_the_index_file__006488a4,0x100);
        return 0xfffffffa;
      }
      uStack_20 = 0x113;
      pcVar6 = acStack_1c;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        pcVar6[0] = '\0';
        pcVar6[1] = '\0';
        pcVar6[2] = '\0';
        pcVar6[3] = '\0';
        pcVar6 = pcVar6 + 4;
      }
      uVar4 = 0xffffffff;
      pcVar6 = s_Davilex_Games_BV_006487b0;
      do {
        pcVar7 = pcVar6;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        pcVar7 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar7;
      } while (cVar1 != '\0');
      uVar4 = ~uVar4;
      pcVar6 = pcVar7 + -uVar4;
      pcVar7 = acStack_1c;
      for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar7 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar7 = pcVar7 + 1;
      }
      FUN_004fe320(&uStack_20,4,1,iVar2);
      FUN_004fe320(acStack_1c,1,0x1c,iVar2);
      uStack_24 = (**(code **)(*(int *)*param_1 + 4))();
      FUN_004fe320(&uStack_24,1,2,iVar2);
      (**(code **)(*(int *)*param_1 + 8))(iVar2);
      FUN_004fe360(iVar2);
    }
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)*param_1)(1);
    }
    *param_1 = 0;
  }
  return 0;
}


