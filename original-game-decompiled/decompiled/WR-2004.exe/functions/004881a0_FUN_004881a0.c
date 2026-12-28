
/* ==== FUN_004881a0 @ 004881a0 ==== 
 * signature: undefined FUN_004881a0(void)
 * body: 004881a0-004883ec
 */

void __thiscall FUN_004881a0(int param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int local_14;
  int local_10;
  undefined4 *local_c;
  float local_8;
  float local_4;
  
  uVar1 = *(ushort *)(param_1 + 0x95);
  if ((uVar1 != 0) && (*(char *)(param_1 + 0x90) != '\0')) {
    iVar3 = *(int *)(param_1 + 0x9c);
    iVar2 = param_2 + iVar3;
    *(int *)(param_1 + 0x9c) = iVar2;
    if (iVar2 < 0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
    }
    iVar2 = uVar1 - 1;
    if (iVar2 < *(int *)(param_1 + 0x9c)) {
      *(int *)(param_1 + 0x9c) = iVar2;
    }
    param_2 = iVar3 - *(int *)(param_1 + 0x9c);
    if (param_2 != 0) {
      local_14 = 0;
      local_c = (undefined4 *)((float)(int)param_2 * *(float *)(param_1 + 0x80));
      if (uVar1 != 0) {
        do {
          iVar3 = *(int *)(*(int *)(param_1 + 0x91) + local_14 * 4);
          FUN_004bf0d0(0);
          uVar1 = *(ushort *)(param_1 + 0x10);
          iVar2 = 0;
          if (uVar1 != 0) {
            do {
              if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 0x68) == iVar3) {
                FUN_00472b80(*(int *)(param_1 + 0xc) + iVar2 * 4);
              }
              iVar2 = iVar2 + 1;
            } while (iVar2 < (int)(uint)uVar1);
          }
          FUN_004bf620(&param_2);
          FUN_0049a1e0();
          local_8 = *(float *)(local_10 + 0x10);
          local_4 = *(float *)(local_10 + 0x14) - (float)local_c;
          if ((local_8 != *(float *)(local_10 + 0x10)) || (local_4 != *(float *)(local_10 + 0x14)))
          {
            *(float *)(local_10 + 0x10) = local_8;
            *(float *)(local_10 + 0x14) = local_4;
            *(undefined1 *)(local_10 + 100) = 1;
            FUN_00484760(local_10 + 0x1c);
          }
          if ((local_10 != 0) &&
             (iVar3 = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) = iVar3, iVar3 == 0)) {
            FUN_00401e00();
          }
          local_14 = local_14 + 1;
        } while (local_14 < (int)(uint)*(ushort *)(param_1 + 0x95));
      }
    }
    local_8 = (float)(uint)*(ushort *)(param_1 + 0x95);
    local_10 = 0;
    if (local_8 != 0.0) {
      do {
        if (local_10 < *(int *)(param_1 + 0x9c)) {
LAB_00488348:
          param_2 = param_2 & 0xffffff00;
        }
        else {
          param_2 = CONCAT31(param_2._1_3_,1);
          if (*(int *)(param_1 + 0x7c) + *(int *)(param_1 + 0x9c) <= local_10) goto LAB_00488348;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 0x91) + local_10 * 4);
        FUN_004bf0d0(0);
        uVar1 = *(ushort *)(param_1 + 0x10);
        iVar2 = 0;
        if (uVar1 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4) + 0x68) == iVar3) {
              FUN_00472b80(*(int *)(param_1 + 0xc) + iVar2 * 4);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)uVar1);
        }
        FUN_004bf620(&local_14);
        FUN_0049a1e0();
        *(undefined1 *)((int)local_c + 0x65) = (undefined1)param_2;
        iVar3 = local_c[1];
        local_c[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          local_c[1] = -1;
          (**(code **)*local_c)(1);
        }
        local_10 = local_10 + 1;
      } while (local_10 < (int)local_8);
    }
  }
  return;
}


