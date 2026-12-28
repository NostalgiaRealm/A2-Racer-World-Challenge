
/* ==== FUN_004b8d60 @ 004b8d60 ==== 
 * signature: undefined FUN_004b8d60(void)
 * body: 004b8d60-004b8e79
 */

undefined4 FUN_004b8d60(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  iVar1 = param_1;
  FUN_004a48c0(local_8,param_1);
  local_4 = DAT_00636128;
  FUN_00475d20(&local_4);
  iVar3 = FUN_00475590(&param_1,0);
  FUN_00475e70();
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
    pcVar7 = (char *)&local_4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar2 != '\0');
    FUN_00475730(&param_1,~uVar6 - 1,0xffffffff);
    cVar2 = FUN_00475490();
    if (cVar2 != '\0') {
      iVar3 = FUN_00475480();
      if (-1 < iVar3) {
        iVar4 = FUN_00475480();
        iVar3 = param_2;
        if (iVar4 < 1000) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x50);
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x54);
          *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x58);
          uVar5 = FUN_00475480();
          *(undefined4 *)(iVar3 + 8) = uVar5;
          *(undefined4 *)(iVar3 + 0x1c) = 1;
          *(undefined1 *)(iVar3 + 0xc) = 1;
          *(undefined1 *)(iVar3 + 0x20) = 0;
          FUN_00475e70();
          FUN_00475e70();
          return 1;
        }
      }
    }
    FUN_00475e70();
  }
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_00475e70();
  return 0;
}


