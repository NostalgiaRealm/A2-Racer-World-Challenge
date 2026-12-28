
/* ==== FUN_004f0ac0 @ 004f0ac0 ==== 
 * signature: undefined FUN_004f0ac0(void)
 * body: 004f0ac0-004f0c7d
 */

int __thiscall FUN_004f0ac0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  undefined4 *local_4;
  
  iVar6 = 0;
  local_8 = 0;
  iVar7 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    do {
      FUN_0047b470(&local_c);
      FUN_0047b440(&local_10);
      __strcmpi((char *)(local_10 + 6),(char *)(local_c + 6));
      iVar7 = 0;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          iVar1 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 8) + 6),
                            (char *)(local_10 + 6));
          if (iVar1 == 0) {
            if (-1 < iVar7) {
              __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + iVar7 * 4) + 0xc) + 6),
                        (char *)(local_c + 6));
              goto LAB_004f0c4c;
            }
            break;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
      puVar2 = (undefined4 *)FUN_00423d90(0x10);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        FUN_00405620();
        puVar2[1] = 0;
        *puVar2 = &PTR_FUN_00614340;
        FUN_00478090(&local_10);
        FUN_00478090(&local_c);
        *puVar2 = &PTR_FUN_0061a380;
      }
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      uVar3 = (uint)*(ushort *)(param_1 + 0xc);
      local_4 = puVar2;
      if ((uint)*(ushort *)(param_1 + 0xe) < uVar3 + 1) {
        uVar4 = uVar3;
        if (*(ushort *)(param_1 + 0xc) < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_004b7160(uVar5);
      }
      if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
        FUN_0050fda0(&local_4);
      }
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      if (local_4 != (undefined4 *)0x0) {
        iVar7 = local_4[1];
        local_4[1] = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
      }
      local_8 = local_8 + 1;
LAB_004f0c4c:
      FUN_004780a0();
      FUN_004780a0();
      iVar6 = iVar6 + 1;
      iVar7 = local_8;
    } while (iVar6 < (int)(uint)*(ushort *)(param_2 + 8));
  }
  return iVar7;
}


