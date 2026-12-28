
/* ==== FUN_0047ab70 @ 0047ab70 ==== 
 * signature: undefined FUN_0047ab70(void)
 * body: 0047ab70-0047acda
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047ab70(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char local_4e;
  char local_4d;
  char local_4c;
  int local_48;
  undefined1 local_44 [16];
  int local_34;
  undefined2 local_30;
  ushort local_2e;
  undefined4 local_2c;
  code *local_28;
  undefined1 local_24;
  undefined1 local_20 [4];
  int local_1c;
  
  local_48 = 0;
  do {
    iVar3 = local_48;
    iVar2 = DAT_006566b8;
    if (DAT_006566b8 == 0) {
      iVar2 = FUN_0047c330();
    }
    if (*(int *)(iVar3 + iVar2) != 0) {
      local_34 = 0;
      local_30 = 0;
      local_2e = 0;
      local_2c = 0;
      local_28 = FUN_0047ab30;
      local_24 = 1;
      cVar1 = FUN_0047bc90(local_20);
      local_4d = '\x01' - (cVar1 != '\0');
      local_30 = 0;
      if (local_4d == '\0') {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          cVar1 = FUN_0047bcb0(local_20);
        } while (cVar1 != '\0');
        FUN_0047ace0((iVar3 * 3) / 2);
        FUN_0047bc90(local_20);
        do {
          FUN_0047b160(1);
          iVar3 = FUN_0047ada0(local_20,&local_4e);
          if (local_4e == '\0') {
            FUN_0047ab00(local_20);
            FUN_0047ae70(iVar3,1,local_44);
          }
          else {
            iVar3 = iVar3 * 0x10;
            iVar2 = *(int *)(iVar3 + 8 + local_34);
            *(int *)(iVar3 + local_34 + 0xc) = *(int *)(iVar3 + 0xc + local_34) + 1;
            *(int *)(iVar3 + local_34 + 8) = iVar2 + local_1c;
          }
          if (local_4c != '\0') {
            _DAT_006566b0 = _DAT_006566b0 + -1;
            local_4c = '\0';
          }
          cVar1 = FUN_0047bcb0(local_20);
          iVar3 = local_48;
        } while (cVar1 != '\0');
      }
      FUN_00479a20(local_34,(uint)local_2e << 4);
      local_30 = 0;
      local_2e = 0;
      local_34 = 0;
    }
    local_48 = iVar3 + 4;
  } while (local_48 < 0x80);
  return;
}


