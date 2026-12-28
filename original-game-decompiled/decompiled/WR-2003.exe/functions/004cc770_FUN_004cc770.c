
/* ==== FUN_004cc770 @ 004cc770 ==== 
 * signature: undefined FUN_004cc770(void)
 * body: 004cc770-004cc947
 */

void __thiscall FUN_004cc770(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int local_18;
  ushort local_14;
  uint local_10;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  FUN_004dcef0();
  FUN_004cca50(param_2);
  FUN_004dcef0();
  FUN_004cca50(param_3);
  uVar7 = 0;
  if (local_8 != 0) {
    do {
      local_10 = 0;
      puVar2 = *(undefined4 **)(local_c + uVar7 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      if (local_14 != 0) {
        do {
          puVar3 = *(undefined4 **)(local_18 + local_10 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[1] = puVar3[1] + 1;
          }
          uVar4 = FUN_004fe430(0);
          uVar4 = FUN_004fe430(uVar4);
          iVar5 = FUN_0047c970(uVar4);
          if (iVar5 == 0) {
            iVar5 = FUN_00423d90(0x44);
            if (iVar5 == 0) {
              param_2 = 0;
            }
            else {
              param_2 = FUN_004cc030(puVar2,puVar3,0);
            }
            if (param_2 != 0) {
              *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
            }
            uVar6 = *(ushort *)(param_1 + 0xc) + 1;
            if (*(ushort *)(param_1 + 0xe) < uVar6) {
              uVar4 = FUN_00558420(uVar6);
              FUN_004b7160(uVar4);
            }
            if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 4 != 0) {
              FUN_0050fda0(&param_2);
            }
            *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
            if ((param_2 != 0) &&
               (iVar5 = *(int *)(param_2 + 4) + -1, *(int *)(param_2 + 4) = iVar5, iVar5 == 0)) {
              FUN_004f4230();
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
      uVar7 = uVar7 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar1 = puVar2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*puVar2)(1);
        }
      }
    } while (uVar7 != local_8);
  }
  FUN_004fbdc0(1);
  FUN_0047bb80(local_c,(uint)uStack_6 << 2);
  return;
}


