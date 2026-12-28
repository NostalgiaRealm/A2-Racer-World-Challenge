
/* ==== FUN_0047d250 @ 0047d250 ==== 
 * signature: undefined FUN_0047d250(void)
 * body: 0047d250-0047d4a6
 */

int __thiscall FUN_0047d250(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_1c;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  iVar6 = 0;
  local_8 = 0;
  local_1c = 0;
  local_c = 0;
  iVar3 = local_c;
  if (0 < param_4) {
    do {
      iVar3 = FUN_0047d080(param_3,param_4,local_1c,&local_10);
      iVar4 = FUN_0047d170(param_3,param_4,local_1c,&local_c);
      bVar2 = *(byte *)(param_3 + local_1c);
      puVar1 = (undefined1 *)(param_3 + local_1c);
      local_4 = *(int *)(param_1 + 4);
      iVar5 = 0;
      if (local_4 < 1) {
LAB_0047d371:
        if ((iVar3 == -1) || (local_10 <= local_c)) {
          if (iVar4 == -1) {
            if (bVar2 < 0xf8) {
              *(byte *)(iVar6 + param_2) = bVar2;
            }
            else {
              *(undefined1 *)(iVar6 + param_2) = 0xff;
              iVar6 = iVar6 + 1;
              *(undefined1 *)(iVar6 + param_2) = *puVar1;
            }
            iVar6 = iVar6 + 1;
            local_1c = local_1c + 1;
          }
          else if (iVar4 < 0x100) {
            *(undefined1 *)(iVar6 + param_2) = 0xf9;
            *(char *)(iVar6 + 1 + param_2) = (char)iVar4;
            *(char *)(iVar6 + 2 + param_2) = (char)local_c;
            iVar6 = iVar6 + 3;
            local_1c = local_1c + local_c;
          }
          else {
            *(undefined1 *)(iVar6 + param_2) = 0xf8;
            *(char *)(iVar6 + 1 + param_2) = (char)iVar4;
            *(char *)(iVar6 + 2 + param_2) = (char)((uint)iVar4 >> 8);
            *(char *)(iVar6 + 3 + param_2) = (char)local_c;
            iVar6 = iVar6 + 4;
            local_1c = local_1c + local_c;
          }
        }
        else if (iVar3 < 0x100) {
          *(undefined1 *)(iVar6 + param_2) = 0xfb;
          *(char *)(iVar6 + 1 + param_2) = (char)iVar3;
          *(char *)(iVar6 + 2 + param_2) = (char)local_10;
          iVar6 = iVar6 + 3;
          local_1c = local_1c + local_10;
        }
        else {
          *(undefined1 *)(iVar6 + param_2) = 0xfc;
          *(char *)(iVar6 + 1 + param_2) = (char)iVar3;
          *(char *)(iVar6 + 2 + param_2) = (char)((uint)iVar3 >> 8);
          *(char *)(iVar6 + 3 + param_2) = (char)local_10;
          iVar6 = iVar6 + 4;
          local_1c = local_1c + local_10;
        }
      }
      else {
        do {
          if ((param_4 <= iVar5 + local_1c) || (puVar1[iVar5] != bVar2)) break;
          iVar5 = iVar5 + 1;
        } while (iVar5 < local_4);
        if (((iVar5 < 3) || (iVar5 <= local_10)) || (iVar5 <= local_c)) goto LAB_0047d371;
        if (iVar5 < 0x100) {
          if (iVar5 == 3) {
            *(undefined1 *)(iVar6 + param_2) = 0xfa;
            *(undefined1 *)(iVar6 + 1 + param_2) = *puVar1;
            iVar6 = iVar6 + 2;
            local_1c = local_1c + 3;
          }
          else {
            *(undefined1 *)(iVar6 + param_2) = 0xfe;
            *(undefined1 *)(iVar6 + 1 + param_2) = *puVar1;
            *(char *)(iVar6 + 2 + param_2) = (char)iVar5;
            iVar6 = iVar6 + 3;
            local_1c = local_1c + iVar5;
          }
        }
        else {
          *(undefined1 *)(iVar6 + param_2) = 0xfd;
          *(undefined1 *)(iVar6 + 1 + param_2) = *puVar1;
          *(char *)(iVar6 + 2 + param_2) = (char)iVar5;
          *(char *)(iVar6 + 3 + param_2) = (char)((uint)iVar5 >> 8);
          iVar6 = iVar6 + 4;
          local_1c = local_1c + iVar5;
        }
      }
      iVar4 = (local_1c * 100) / param_4;
      iVar3 = local_8;
      if ((local_8 != iVar4) && (iVar3 = iVar4, *(char *)(param_1 + 8) != '\0')) {
        FUN_00553760();
      }
      local_8 = iVar3;
      if (param_4 <= iVar6) {
        return -1;
      }
      iVar3 = iVar6;
    } while (local_1c < param_4);
  }
  local_c = iVar3;
  iVar3 = local_c;
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_00553760(s_Compressed_size___0_2f___00631eb0,
                 (double)(((float)local_c * 100.0) / (float)param_4));
  }
  return iVar3;
}


