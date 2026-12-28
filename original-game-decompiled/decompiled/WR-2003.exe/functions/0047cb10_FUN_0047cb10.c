
/* ==== FUN_0047cb10 @ 0047cb10 ==== 
 * signature: undefined FUN_0047cb10(void)
 * body: 0047cb10-0047cc6a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0047cb10(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char local_49;
  char local_48;
  undefined1 local_44 [16];
  int local_34;
  undefined2 local_30;
  ushort local_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  code *local_28;
  undefined1 local_24;
  undefined1 local_20 [4];
  int local_1c;
  
  iVar4 = 0;
  do {
    iVar3 = DAT_00664be4;
    if (DAT_00664be4 == 0) {
      iVar3 = FUN_0047e2e0();
    }
    if (*(int *)(iVar3 + iVar4) != 0) {
      local_34 = 0;
      local_30 = 0;
      local_2e = 0;
      uStack_2c = 0;
      uStack_2a = 0;
      local_28 = FUN_0047cad0;
      local_24 = 1;
      cVar2 = FUN_0047dc60(local_20);
      local_30 = 0;
      if (cVar2 != '\0') {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          cVar2 = FUN_0047dc80(local_20);
        } while (cVar2 != '\0');
        FUN_0047cc70((iVar3 * 3) / 2);
        FUN_0047dc60(local_20);
        do {
          FUN_0047d100(1);
          iVar3 = FUN_0047cd30(local_20,&local_49);
          if (local_49 == '\0') {
            FUN_0047caa0(local_20);
            FUN_0047ce10(iVar3,1,local_44);
          }
          else {
            iVar3 = iVar3 * 0x10;
            iVar1 = *(int *)(iVar3 + 8 + local_34);
            *(int *)(iVar3 + local_34 + 0xc) = *(int *)(iVar3 + 0xc + local_34) + 1;
            *(int *)(iVar3 + local_34 + 8) = iVar1 + local_1c;
          }
          if (local_48 != '\0') {
            _DAT_00664bdc = _DAT_00664bdc + -1;
            local_48 = '\0';
          }
          cVar2 = FUN_0047dc80(local_20);
        } while (cVar2 != '\0');
      }
      FUN_0047bb80(local_34,(uint)local_2e << 4);
      local_30 = 0;
      local_2e = 0;
      local_34 = 0;
    }
    iVar4 = iVar4 + 4;
  } while (iVar4 < 0x80);
  return;
}


