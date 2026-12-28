
/* ==== FUN_0047edf0 @ 0047edf0 ==== 
 * signature: undefined FUN_0047edf0(void)
 * body: 0047edf0-0047f003
 */

bool __fastcall FUN_0047edf0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [4];
  undefined1 local_18 [4];
  undefined1 local_14 [20];
  
  iVar2 = FUN_004774d0("Planes");
  iVar5 = 0;
  if (iVar2 != 0) {
    local_38 = 0;
    local_34 = -1;
    bVar6 = false;
    bVar1 = false;
    if (*(short *)(iVar2 + 8) != 0) {
      do {
        FUN_004790e0(&local_3c);
        FUN_00479110(&local_40);
        iVar3 = FUN_00554633((int)*(char *)(local_3c + 6));
        if (iVar3 == 0) {
          iVar3 = __strcmpi((char *)(local_3c + 6),s_Count_006311cc);
          if (iVar3 == 0) {
            local_34 = FUN_00475480();
          }
          else {
            iVar3 = __strcmpi((char *)(local_3c + 6),&DAT_00632044);
            if (iVar3 == 0) {
              iVar3 = FUN_005546b1(local_40 + 6,s__f___f___f___f_00632030,param_1 + 8,param_1 + 0xc,
                                   param_1 + 0x10,param_1 + 0x14);
              bVar6 = iVar3 == 4;
            }
            else {
              iVar3 = __strcmpi((char *)(local_3c + 6),&DAT_00632040);
              if ((iVar3 == 0) &&
                 (iVar3 = FUN_005546b1(local_40 + 6,s__f___f___f___f_00632030,&local_28,&local_24,
                                       &local_20,&local_2c), iVar3 == 4)) {
                *(undefined4 *)(param_1 + 0x2c) = local_28;
                *(undefined4 *)(param_1 + 0x30) = local_24;
                *(undefined4 *)(param_1 + 0x38) = local_2c;
                *(undefined4 *)(param_1 + 0x34) = local_20;
                bVar1 = true;
              }
            }
          }
        }
        else {
          FUN_005546b1(local_40 + 6,s__f___f___f___f_00632030,&local_30,local_1c,local_18,local_14);
          uVar4 = FUN_0058b230(local_1c,local_30);
          FUN_0048b930(uVar4);
          local_38 = local_38 + 1;
        }
        FUN_00475e70();
        FUN_00475e70();
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 8));
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    if (local_38 != local_34) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
    if (!bVar6) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
    }
    if (!bVar1) {
      *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
    }
    return *(int *)(param_1 + 0x28) == 0;
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  return false;
}


