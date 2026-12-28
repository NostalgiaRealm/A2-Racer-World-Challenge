
/* ==== FUN_004adbc0 @ 004adbc0 ==== 
 * signature: undefined FUN_004adbc0(void)
 * body: 004adbc0-004ade6c
 */

void __thiscall FUN_004adbc0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  char local_29;
  int *local_28;
  undefined4 *puStack_24;
  int local_20;
  int local_1c [2];
  int local_14;
  ushort local_10;
  undefined4 local_c;
  int local_8;
  char local_4;
  
  if (((char)param_1[0x10] != '\0') && (*(char *)((int)param_1 + 0x41) != '\0')) {
    iVar3 = param_1[0x13];
    FUN_004bdac0();
    local_c = 0;
    local_4 = '\0';
    local_8 = iVar3;
    FUN_00477bd0(s_SndTypeGeneral_00635770);
    iVar3 = FUN_00478e30(s_NrSndTypes_00635764,0);
    iVar6 = 0;
    if (0 < iVar3) {
      do {
        piVar4 = (int *)FUN_00475330(&local_20,&DAT_00634dbc,s_SndType_0063575c,iVar6);
        FUN_00477bd0(*piVar4 + 6);
        FUN_00475e70();
        FUN_00478720(&local_28,s_FileName_00634b24,&DAT_00654ebc);
        local_1c[0] = iVar6;
        FUN_00475e60(&local_28);
        uVar5 = FUN_004b4000(&local_28,&local_29);
        if ((local_4 == '\0') || (local_29 == '\0')) {
          FUN_004b4300(uVar5,1,local_1c);
        }
        FUN_00475e70();
        FUN_00475e70();
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar3);
    }
    local_20 = 0;
    if (local_10 != 0) {
      do {
        piVar4 = (int *)FUN_00475330(local_1c,&DAT_00634dbc,s_SndType_0063575c,
                                     *(undefined4 *)(local_14 + local_20 * 8));
        uVar5 = FUN_00477bd0(*piVar4 + 6);
        FUN_00475e70();
        piVar4 = (int *)(**(code **)(*param_1 + 0x10))(param_1);
        if (piVar4 != (int *)0x0) {
          piVar4[1] = piVar4[1] + 1;
        }
        (**(code **)(*piVar4 + 4))(uVar5,param_2,param_3);
        FUN_004ad510(&puStack_24,piVar4 + 7);
        if ((puStack_24 != (undefined4 *)0x0) &&
           (__strcmpi((char *)(puStack_24[7] + 6),(char *)(piVar4[7] + 6)),
           puStack_24 != (undefined4 *)0x0)) {
          iVar3 = puStack_24[1];
          puStack_24[1] = iVar3 + -1;
          if (iVar3 + -1 == 0) {
            puStack_24[1] = -1;
            (**(code **)*puStack_24)(1);
          }
        }
        if ((uint)*(ushort *)((int)param_1 + 0x1a) < *(ushort *)(param_1 + 6) + 1) {
          uVar5 = FUN_004bf5f0(*(ushort *)(param_1 + 6) + 1);
          FUN_004749e0(uVar5);
        }
        puVar2 = (undefined4 *)(param_1[5] + (uint)*(ushort *)(param_1 + 6) * 4);
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar4;
          piVar4[1] = piVar4[1] + 1;
        }
        *(short *)(param_1 + 6) = (short)param_1[6] + 1;
        if ((char)piVar4[2] != '\0') {
          puVar2 = (undefined4 *)param_1[0x18];
          iVar3 = FUN_0047b250(piVar4[6] + 6);
          iVar6 = 0;
          if (*(ushort *)(puVar2 + 2) != 0) {
            local_28 = (int *)puVar2[1];
            do {
              if (iVar3 == *(int *)(*local_28 + 0x10)) {
                if (*(int *)(puVar2[1] + iVar6 * 4) != 0) {
                  local_29 = '\x01';
                  goto LAB_004ade1e;
                }
                break;
              }
              iVar6 = iVar6 + 1;
              local_28 = local_28 + 1;
            } while (iVar6 < (int)(uint)*(ushort *)(puVar2 + 2));
          }
          puVar2[5] = puVar2[5] + 1;
          (**(code **)*puVar2)(piVar4,&local_29);
        }
LAB_004ade1e:
        piVar1 = piVar4 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          piVar4[1] = -1;
          (**(code **)*piVar4)(1);
        }
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)local_10);
    }
    FUN_004b3fb0(1);
  }
  return;
}


