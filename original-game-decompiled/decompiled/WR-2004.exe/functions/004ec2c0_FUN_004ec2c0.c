
/* ==== FUN_004ec2c0 @ 004ec2c0 ==== 
 * signature: undefined FUN_004ec2c0(void)
 * body: 004ec2c0-004ec46e
 */

int __thiscall FUN_004ec2c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_10;
  int local_c;
  int local_8;
  undefined4 *local_4;
  
  iVar7 = 0;
  local_8 = 0;
  iVar8 = 0;
  if (*(short *)(param_2 + 8) != 0) {
    piVar1 = (int *)(param_1 + 8);
    do {
      FUN_00479110(&local_c);
      FUN_004790e0(&local_10);
      __strcmpi((char *)(local_10 + 6),(char *)(local_c + 6));
      iVar8 = 0;
      if (*(short *)(param_1 + 0xc) != 0) {
        do {
          iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*piVar1 + iVar8 * 4) + 8) + 6),
                            (char *)(local_10 + 6));
          if (iVar2 == 0) {
            if (-1 < iVar8) {
              __strcmpi((char *)(*(int *)(*(int *)(*piVar1 + iVar8 * 4) + 0xc) + 6),
                        (char *)(local_c + 6));
              goto LAB_004ec43e;
            }
            break;
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xc));
      }
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004012b0();
        puVar3[1] = 0;
        *puVar3 = &PTR_FUN_00608340;
        FUN_00475e60(&local_10);
        FUN_00475e60(&local_c);
        *puVar3 = &PTR_FUN_0060e398;
      }
      if (puVar3 != (undefined4 *)0x0) {
        puVar3[1] = puVar3[1] + 1;
      }
      uVar4 = (uint)*(ushort *)(param_1 + 0xc);
      local_4 = puVar3;
      if ((uint)*(ushort *)(param_1 + 0xe) < uVar4 + 1) {
        uVar6 = uVar4;
        if (uVar4 < 2) {
          uVar6 = 1;
        }
        uVar5 = uVar4 + uVar6;
        if ((uint)DAT_00631b00 < uVar4 + uVar6) {
          uVar5 = (uint)DAT_00631b00;
        }
        FUN_004749e0(uVar5);
      }
      if (*piVar1 + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
        FUN_004bf620(&local_4);
      }
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      if (local_4 != (undefined4 *)0x0) {
        iVar8 = local_4[1];
        local_4[1] = iVar8 + -1;
        if (iVar8 + -1 == 0) {
          local_4[1] = -1;
          (**(code **)*local_4)(1);
        }
      }
      local_8 = local_8 + 1;
LAB_004ec43e:
      FUN_00475e70();
      FUN_00475e70();
      iVar7 = iVar7 + 1;
      iVar8 = local_8;
    } while (iVar7 < (int)(uint)*(ushort *)(param_2 + 8));
  }
  return iVar8;
}


