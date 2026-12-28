
/* ==== FUN_00467700 @ 00467700 ==== 
 * signature: undefined FUN_00467700(void)
 * body: 00467700-0046797b
 */

void __fastcall FUN_00467700(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int local_8;
  undefined4 *local_4;
  
  FUN_00467330();
  FUN_00467500();
  uVar6 = 0;
  if (*(short *)(param_1 + 0x404) != 0) {
    do {
      if (uVar6 < *(ushort *)(*(int *)(param_1 + 0x3f8) + 2)) {
        iVar4 = *(int *)(*(int *)(param_1 + 0x400) + uVar6 * 4);
        cVar1 = *(char *)(*(int *)(param_1 + 0x3f8) + 6 + uVar6);
        if (*(char *)(iVar4 + 0x18) != cVar1) {
          *(char *)(iVar4 + 0x18) = cVar1;
          uVar5 = *(undefined4 *)(iVar4 + 0xc);
LAB_00467766:
          FUN_00466d20(uVar5);
        }
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x400) + uVar6 * 4);
        if (*(char *)(iVar4 + 0x18) != *(char *)(param_1 + 0x408)) {
          uVar5 = *(undefined4 *)(iVar4 + 0xc);
          *(char *)(iVar4 + 0x18) = *(char *)(param_1 + 0x408);
          goto LAB_00467766;
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)*(ushort *)(param_1 + 0x404));
  }
  uVar6 = 0;
  if (*(short *)(param_1 + 0x3c4) != 0) {
    do {
      FUN_00475b40(&local_8,2);
      uVar2 = *(ushort *)(local_8 + 2);
      FUN_004780a0();
      if (uVar6 < uVar2) {
        FUN_00475b40(&local_4,2);
        cVar1 = *(char *)((int)local_4 + uVar6 + 6);
        iVar4 = *(int *)(*(int *)(param_1 + 0x3c0) + uVar6 * 4);
        if (*(char *)(iVar4 + 0x18) != cVar1) {
          *(char *)(iVar4 + 0x18) = cVar1;
          FUN_00466d20(*(undefined4 *)(iVar4 + 0xc));
        }
        FUN_004780a0();
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x3c0) + uVar6 * 4);
        if (*(char *)(iVar4 + 0x18) != *(char *)(param_1 + 0x408)) {
          *(char *)(iVar4 + 0x18) = *(char *)(param_1 + 0x408);
          FUN_00466d20(*(undefined4 *)(iVar4 + 0xc));
        }
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < (int)(uint)*(ushort *)(param_1 + 0x3c4));
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x3c0) +
                  (*(int *)(param_1 + 0x3bc) * *(int *)(param_1 + 900) + *(int *)(param_1 + 0x3b8))
                  * 4);
  if (*(char *)(iVar4 + 0x19) == '\0') {
    *(undefined1 *)(iVar4 + 0x19) = 1;
    puVar3 = (undefined4 *)FUN_00423d90(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f8b0(&DAT_00664578,0,0,0);
      puVar3[5] = param_1;
      *puVar3 = &PTR_FUN_00616a00;
    }
    FUN_0045f420(puVar3);
    iVar4 = FUN_00423d90(0x1c);
    if (iVar4 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_00467980(param_1,&DAT_0066453c,1,1,0);
    }
    FUN_0045f420(uVar5);
  }
  if ((*(int *)(param_1 + 0x3fc) < (int)(uint)*(ushort *)(param_1 + 0x404)) &&
     (iVar4 = *(int *)(*(int *)(param_1 + 0x400) + *(int *)(param_1 + 0x3fc) * 4),
     *(char *)(iVar4 + 0x19) == '\0')) {
    *(undefined1 *)(iVar4 + 0x19) = 1;
    local_4 = (undefined4 *)FUN_00423d90(0x1c);
    if (local_4 == (undefined4 *)0x0) {
      local_4 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f8b0(&DAT_00664578,0,0,0);
      local_4[5] = param_1;
      *local_4 = &PTR_FUN_00616a00;
    }
    if (local_4 != (undefined4 *)0x0) {
      local_4[2] = *(undefined4 *)(iVar4 + 8);
      FUN_004b6b50(&local_4);
    }
    puVar3 = (undefined4 *)FUN_00423d90(0x1c);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_0045f8b0(&DAT_0066453c,1,1,0);
      puVar3[5] = param_1;
      *puVar3 = &PTR_FUN_00616a00;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[2] = *(undefined4 *)(iVar4 + 8);
      local_4 = puVar3;
      FUN_004b6b50(&local_4);
    }
  }
  return;
}


