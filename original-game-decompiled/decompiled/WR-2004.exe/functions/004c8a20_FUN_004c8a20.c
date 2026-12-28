
/* ==== FUN_004c8a20 @ 004c8a20 ==== 
 * signature: undefined FUN_004c8a20(void)
 * body: 004c8a20-004c8bd8
 */

void __thiscall FUN_004c8a20(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int local_18;
  ushort local_14;
  uint local_10;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  uint local_4;
  
  FUN_004bdac0();
  local_4 = 0;
  FUN_004c8cb0(param_2);
  FUN_004bdac0();
  FUN_004c8cb0(param_3);
  if (local_8 != 0) {
    do {
      local_10 = 0;
      puVar2 = *(undefined4 **)(local_c + local_4 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      if (local_14 != 0) {
        do {
          puVar3 = *(undefined4 **)(local_18 + local_10 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puVar3[1] + 1;
          }
          uVar4 = FUN_00588af0(0);
          uVar4 = FUN_00588af0(uVar4);
          iVar5 = FUN_0047a9d0(uVar4);
          if (iVar5 == 0) {
            iVar5 = thunk_FUN_00479a60(0x44);
            if (iVar5 == 0) {
              param_2 = 0;
            }
            else {
              param_2 = FUN_004c8380(puVar2,puVar3,0);
            }
            if (param_2 != 0) {
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
            }
            uVar6 = *(ushort *)(param_1 + 0xc) + 1;
            if (*(ushort *)(param_1 + 0xe) < uVar6) {
              uVar4 = FUN_004bf5f0(uVar6);
              FUN_004749e0(uVar4);
            }
            if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
              FUN_004bf620(&param_2);
            }
            *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
            if ((param_2 != 0) &&
               (iVar5 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar5, iVar5 == 0)) {
              FUN_00401e00();
            }
            if (puVar3 != (undefined4 *)0x0) {
              piVar1 = puVar3 + 1;
              *piVar1 = *piVar1 + -1;
              if (*piVar1 == 0) {
                (**(code **)*puVar3)(1);
              }
            }
            break;
          }
          local_10 = local_10 + 1;
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)*puVar3)(1);
            }
          }
        } while (local_10 != local_14);
      }
      local_4 = local_4 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
    } while (local_4 != local_8);
  }
  FUN_004ac990(1);
  FUN_00479a20(local_c,(uint)uStack_6 << 2);
  return;
}


