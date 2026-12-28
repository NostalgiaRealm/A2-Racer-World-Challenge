
/* ==== FUN_0044b0a0 @ 0044b0a0 ==== 
 * signature: undefined FUN_0044b0a0(void)
 * body: 0044b0a0-0044b16f
 */

void __fastcall FUN_0044b0a0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar5 = DAT_00658940;
  uVar4 = DAT_0065893c;
  uVar3 = DAT_00658938;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x38) + 8);
  uVar8 = 0;
  if (uVar1 != 0) {
    iVar7 = 0;
    do {
      iVar2 = *(int *)(param_1 + 0x38);
      if (uVar8 < *(uint *)(iVar2 + 8)) {
        puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x10) + iVar7);
      }
      else {
        puVar6 = (undefined4 *)0x0;
      }
      local_10 = DAT_00658938;
      local_c = DAT_0065893c;
      local_8 = DAT_00658940;
      local_4 = 0;
      FUN_005af890(*(undefined4 *)(iVar2 + 0xc),*puVar6);
      FUN_005afac0(&local_10);
      uVar8 = uVar8 + 1;
      iVar7 = iVar7 + 0x14;
    } while (uVar8 < uVar1);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x30) + 0xec);
    *(undefined4 *)(iVar7 + 0xc) = uVar3;
    *(undefined4 *)(iVar7 + 0x10) = uVar4;
    *(undefined4 *)(iVar7 + 0x14) = uVar5;
    *(undefined4 *)(iVar7 + 0x18) = 0;
  }
  return;
}


