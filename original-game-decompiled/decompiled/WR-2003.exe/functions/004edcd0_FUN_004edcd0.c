
/* ==== FUN_004edcd0 @ 004edcd0 ==== 
 * signature: undefined FUN_004edcd0(void)
 * body: 004edcd0-004edea0
 */

void __thiscall FUN_004edcd0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined1 local_20 [4];
  undefined4 *local_1c;
  undefined4 *local_18;
  int local_14;
  undefined1 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0xe4)) {
    local_2c = param_1;
    do {
      local_18 = (undefined4 *)0x0;
      FUN_004fbce0(0);
      local_10 = 0;
      local_c = 0;
      FUN_004edeb0();
      FUN_00477f20();
      local_24 = 0x41a00000;
      FUN_004774b0(&local_30,s_BoltSkin_d_0064735c,iVar5);
      uVar2 = FUN_00479ef0(local_30 + 6);
      FUN_004780a0();
      FUN_004ed390(uVar2,iVar5,local_2c + 0xcc);
      FUN_004780e0(&local_28);
      local_4 = local_24;
      if (*(short *)(local_28 + 2) != 0) {
        FUN_004fa6b0(local_20,param_2,&local_28);
        puVar3 = (undefined4 *)FUN_004fa7e0(local_1c);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
          if (((local_18 != (undefined4 *)0x0) &&
              (iVar1 = local_18[1], local_18[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
             (local_18 != (undefined4 *)0x0)) {
            (**(code **)*local_18)(1);
          }
          local_18 = puVar3;
          FUN_004e9ca0(puVar3,0);
        }
        if (((local_1c != (undefined4 *)0x0) &&
            (iVar1 = local_1c[1], local_1c[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
           (local_1c != (undefined4 *)0x0)) {
          (**(code **)*local_1c)(1);
        }
        FUN_004780a0();
      }
      uVar4 = *(ushort *)(param_1 + 0xb0) + 1;
      if (*(ushort *)(param_1 + 0xb2) < uVar4) {
        uVar2 = FUN_00558420(uVar4);
        FUN_004fc120(uVar2);
      }
      if (*(int *)(param_1 + 0xac) + (uint)*(ushort *)(param_1 + 0xb0) * 0x18 != 0) {
        FUN_004fc000(&local_18);
      }
      *(short *)(param_1 + 0xb0) = *(short *)(param_1 + 0xb0) + 1;
      FUN_004780a0();
      FUN_004780a0();
      if (local_14 != 0) {
        FUN_004019a0();
      }
      if (local_18 != (undefined4 *)0x0) {
        FUN_004019a0();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(local_2c + 0xe4));
  }
  return;
}


