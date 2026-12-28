
/* ==== FUN_00489ff0 @ 00489ff0 ==== 
 * signature: undefined FUN_00489ff0(void)
 * body: 00489ff0-0048a20d
 */

void __fastcall FUN_00489ff0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_19;
  int local_18;
  int local_14;
  undefined4 *local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((*(short *)(param_1 + 0x95) != 0) && (*(char *)(param_1 + 0x90) != '\0')) {
    local_10 = *(undefined4 **)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0x9c) = 0;
    if (local_10 != (undefined4 *)0x0) {
      local_14 = 0;
      local_c = (float)(int)local_10 * *(float *)(param_1 + 0x80);
      if (*(short *)(param_1 + 0x95) != 0) {
        do {
          iVar2 = *(int *)(*(int *)(param_1 + 0x91) + local_14 * 4);
          FUN_004fbce0(0);
          uVar1 = *(ushort *)(param_1 + 0x10);
          iVar3 = 0;
          if (uVar1 != 0) {
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4) + 0x68) == iVar2) {
                FUN_004c3da0(*(int *)(param_1 + 0xc) + iVar3 * 4);
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)(uint)uVar1);
          }
          FUN_0050fda0(&local_18);
          FUN_004af240();
          local_8 = (float)local_10[4];
          local_4 = (float)local_10[5] - local_c;
          if ((local_8 != (float)local_10[4]) || (local_4 != (float)local_10[5])) {
            local_10[4] = local_8;
            local_10[5] = local_4;
            *(undefined1 *)(local_10 + 0x19) = 1;
            FUN_004868f0(local_10 + 7);
          }
          if ((local_10 != (undefined4 *)0x0) &&
             (iVar2 = local_10[1], local_10[1] = iVar2 + -1, iVar2 + -1 == 0)) {
            FUN_004f4230();
          }
          local_14 = local_14 + 1;
        } while (local_14 < (int)(uint)*(ushort *)(param_1 + 0x95));
      }
    }
    local_c = (float)(uint)*(ushort *)(param_1 + 0x95);
    local_18 = 0;
    if (local_c != 0.0) {
      do {
        if ((local_18 < *(int *)(param_1 + 0x9c)) ||
           (local_19 = 1, *(int *)(param_1 + 0x7c) + *(int *)(param_1 + 0x9c) <= local_18)) {
          local_19 = 0;
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0x91) + local_18 * 4);
        FUN_004fbce0(0);
        uVar1 = *(ushort *)(param_1 + 0x10);
        iVar3 = 0;
        if (uVar1 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar3 * 4) + 0x68) == iVar2) {
              FUN_004c3da0(*(int *)(param_1 + 0xc) + iVar3 * 4);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uint)uVar1);
        }
        FUN_0050fda0(&local_14);
        FUN_004af240();
        *(undefined1 *)((int)local_10 + 0x65) = local_19;
        if (local_10 != (undefined4 *)0x0) {
          iVar2 = local_10[1];
          local_10[1] = iVar2 + -1;
          if ((iVar2 + -1 == 0) && (local_10[1] = -1, local_10 != (undefined4 *)0x0)) {
            (**(code **)*local_10)(1);
          }
        }
        local_18 = local_18 + 1;
      } while (local_18 < (int)local_c);
    }
  }
  return;
}


