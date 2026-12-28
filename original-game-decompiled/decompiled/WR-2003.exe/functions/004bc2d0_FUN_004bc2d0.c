
/* ==== FUN_004bc2d0 @ 004bc2d0 ==== 
 * signature: undefined FUN_004bc2d0(void)
 * body: 004bc2d0-004bc3e9
 */

undefined4 FUN_004bc2d0(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined **ppuVar7;
  undefined1 local_8 [4];
  undefined *local_4;
  
  iVar1 = param_1;
  FUN_004a6e10(local_8,param_1);
  local_4 = PTR_FUN_006444b0;
  FUN_00477f50(&local_4);
  iVar3 = FUN_00477730(&param_1,0);
  FUN_004780a0();
  if (iVar3 == 0) {
    uVar6 = 0xffffffff;
    ppuVar7 = &local_4;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *(char *)ppuVar7;
      ppuVar7 = (undefined **)((int)ppuVar7 + 1);
    } while (cVar2 != '\0');
    FUN_004778f0(&param_1,~uVar6 - 1,0xffffffff);
    cVar2 = FUN_00477630();
    if (cVar2 != '\0') {
      iVar3 = FUN_00477620();
      if (-1 < iVar3) {
        iVar4 = FUN_00477620();
        iVar3 = param_2;
        if (iVar4 < 1000) {
          *(undefined1 *)(param_2 + 4) = 1;
          *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar1 + 0x50);
          *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(iVar1 + 0x54);
          *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iVar1 + 0x58);
          uVar5 = FUN_00477620();
          *(undefined4 *)(iVar3 + 8) = uVar5;
          *(undefined4 *)(iVar3 + 0x1c) = 1;
          *(undefined1 *)(iVar3 + 0xc) = 1;
          *(undefined1 *)(iVar3 + 0x20) = 0;
          FUN_004780a0();
          FUN_004780a0();
          return 1;
        }
      }
    }
    FUN_004780a0();
  }
  *(undefined1 *)(param_2 + 4) = 0;
  FUN_004780a0();
  return 0;
}


