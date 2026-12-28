
/* ==== FUN_004e9690 @ 004e9690 ==== 
 * signature: undefined FUN_004e9690(void)
 * body: 004e9690-004e9854
 */

void __thiscall FUN_004e9690(int param_1,undefined4 param_2)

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
      FUN_004bf0d0(0);
      local_10 = 0;
      local_c = 0;
      FUN_004e9860();
      FUN_00475cf0();
      local_24 = 0x41a00000;
      FUN_00475330(&local_30,s_BoltSkin_d_00638f0c,iVar5);
      uVar2 = FUN_00477bd0(local_30 + 6);
      FUN_00475e70();
      FUN_004e8d90(uVar2,iVar5,local_2c + 0xcc);
      FUN_00475eb0(&local_28);
      local_4 = local_24;
      if (*(short *)(local_28 + 2) != 0) {
        FUN_004f5cd0(local_20,param_2,&local_28);
        puVar3 = (undefined4 *)FUN_004f5df0(local_1c);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar3[1] + 1;
          if ((local_18 != (undefined4 *)0x0) &&
             (iVar1 = local_18[1], local_18[1] = iVar1 + -1, iVar1 + -1 == 0)) {
            (**(code **)*local_18)(1);
          }
          local_18 = puVar3;
          FUN_004e5650(puVar3,0);
        }
        if ((local_1c != (undefined4 *)0x0) &&
           (iVar1 = local_1c[1], local_1c[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          (**(code **)*local_1c)(1);
        }
        FUN_00475e70();
      }
      uVar4 = *(ushort *)(param_1 + 0xb0) + 1;
      if (*(ushort *)(param_1 + 0xb2) < uVar4) {
        uVar2 = FUN_004bf5f0(uVar4);
        FUN_004f76b0(uVar2);
      }
      if (*(int *)(param_1 + 0xac) + (uint)*(ushort *)(param_1 + 0xb0) * 0x18 != 0) {
        FUN_004f7590(&local_18);
      }
      *(short *)(param_1 + 0xb0) = *(short *)(param_1 + 0xb0) + 1;
      FUN_00475e70();
      FUN_00475e70();
      if (local_14 != 0) {
        FUN_00401960();
      }
      if (local_18 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(local_2c + 0xe4));
  }
  return;
}


