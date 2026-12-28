
/* ==== FUN_0049db50 @ 0049db50 ==== 
 * signature: undefined FUN_0049db50(void)
 * body: 0049db50-0049dd62
 */

void __fastcall FUN_0049db50(int param_1)

{
  short sVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  int extraout_ECX_04;
  int extraout_ECX_05;
  int iVar2;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  short *local_4;
  
  uVar5 = 0;
  local_14 = 0;
  iVar4 = param_1;
  local_10 = param_1;
  FUN_004c01a0(&local_14);
  FUN_0049da30(param_1 + 0x70,iVar4,uVar5);
  uVar5 = extraout_ECX;
  if (*(int *)(param_1 + 0x74) != 0) {
    bVar3 = *(byte *)(param_1 + 8) & 1;
    if (bVar3 != 0) {
      FUN_0049e830(0);
      uVar5 = extraout_ECX_00;
    }
    uVar6 = 1;
    FUN_004ac840(0);
    FUN_0049da30(param_1 + 0x74,uVar5,uVar6);
    uVar5 = extraout_ECX_01;
    if (bVar3 != 0) {
      FUN_0049e830(1);
      uVar5 = extraout_ECX_02;
    }
  }
  uVar6 = 2;
  local_14 = 0;
  FUN_004c01a0(&local_14);
  FUN_0049da30(param_1 + 0x7c,uVar5,uVar6);
  local_1c = 0;
  do {
    local_4 = (short *)(param_1 + 0x10 + local_1c * 8);
    sVar1 = *(short *)(param_1 + 0x10 + local_1c * 8);
    while (sVar1 != 0) {
      iVar4 = **(int **)(param_1 + 0xc + local_1c * 8);
      if (local_1c == 0) {
        local_c = 0;
        FUN_004c01a0(&local_c);
        uVar5 = extraout_ECX_06;
        if (*(int *)(iVar4 + 0x70) != 0) {
          uVar6 = 0;
          FUN_004ac840(iVar4);
          FUN_0048b790(uVar5,uVar6);
          FUN_0049d9c0(uVar5,uVar6);
          uVar5 = extraout_ECX_07;
        }
        *(int *)(iVar4 + 0x70) = local_14;
        if (local_14 != 0) {
          uVar6 = 0;
          FUN_004ac840(iVar4);
          FUN_0048b790(uVar5,uVar6);
          FUN_0049d8f0(uVar5,uVar6);
        }
      }
      else if (local_1c == 1) {
        if (*(int *)(iVar4 + 0x74) != 0) {
          bVar3 = *(byte *)(iVar4 + 8) & 1;
          iVar2 = iVar4 + 8;
          if ((bVar3 != 0) && (bVar3 != 0)) {
            FUN_0046b090(0,0);
            if (*(int *)(iVar4 + 0x74) == 0) {
              iVar2 = 0;
              if (*(int *)(iVar4 + 0x28) != 0) {
                FUN_0049bab0(*(int *)(iVar4 + 0x28) + 0x28,iVar4 + 0x40,0);
                iVar2 = extraout_ECX_05;
              }
            }
            else {
              FUN_0049e7d0(iVar4 + 0x40,0);
              iVar2 = extraout_ECX_04;
            }
          }
          uVar5 = 1;
          FUN_004ac840(0);
          FUN_0049da30((int *)(iVar4 + 0x74),iVar2,uVar5);
          if (bVar3 != 0) {
            FUN_0049e830(1);
          }
        }
      }
      else if (local_1c == 2) {
        local_c = 0;
        FUN_004c01a0(&local_c);
        if (*(int *)(iVar4 + 0x7c) != 0) {
          uVar6 = 2;
          uVar5 = extraout_ECX_03;
          FUN_004ac840(iVar4);
          FUN_0048b790(uVar5,uVar6);
          FUN_0049d9c0(uVar5,uVar6);
        }
        *(int *)(iVar4 + 0x7c) = local_18;
        if (local_18 != 0) {
          FUN_004ac840(iVar4);
          FUN_0048b790();
          FUN_004ac9d0(local_8);
        }
      }
      param_1 = local_10;
      sVar1 = *local_4;
    }
    local_1c = local_1c + 1;
  } while (local_1c < 3);
  return;
}


