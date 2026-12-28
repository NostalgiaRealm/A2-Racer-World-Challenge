
/* ==== FUN_004ec890 @ 004ec890 ==== 
 * signature: undefined FUN_004ec890(void)
 * body: 004ec890-004eca78
 */

void __fastcall FUN_004ec890(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_4;
  
  if (*(char *)(param_1 + 0x1e) == '\0') {
    iVar1 = *(int *)(param_1 + 0x44);
    *(undefined1 *)(param_1 + 0x1e) = 1;
    if (iVar1 != 0) {
      local_4 = param_1;
      iVar3 = FUN_00566750(0);
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        FUN_0048b690(iVar3);
      }
      puVar4 = (undefined4 *)FUN_004799e0(0x20);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_00407b90();
        *puVar4 = &PTR_FUN_00608870;
        FUN_0045e3b0(0,0);
        FUN_00407b60(6,0xf,1);
        FUN_00407b60(7,0xf,5);
        FUN_0045e3b0(0,9);
        FUN_00407b60(0,7,10);
        *(undefined1 *)(puVar4 + 6) = 0;
        puVar4[7] = 1;
      }
      *(ushort *)(puVar4 + 5) = *(ushort *)(puVar4 + 5) & 0xfeed | 0xed;
      puVar4[1] = puVar4[1] + 1;
      FUN_0041b0c0(puVar4);
      cVar2 = FUN_004ece20(iVar1,1);
      if (cVar2 == '\0') {
        iVar3 = FUN_004799e0(0x5c);
        if (iVar3 == 0) {
          local_4 = 0;
        }
        else {
          local_4 = FUN_0057d6e0();
        }
        iVar3 = *(int *)(local_4 + 0x54);
        *(undefined4 *)(local_4 + 0x1c) = DAT_00658ab0;
        *(undefined4 *)(local_4 + 0x20) = DAT_00658ab4;
        *(undefined4 *)(local_4 + 0x24) = DAT_00658ab8;
        *(int *)(local_4 + 0x54) = iVar3 + 1;
        *(undefined4 *)(local_4 + 0x28) = DAT_00658ab0;
        *(undefined4 *)(local_4 + 0x2c) = DAT_00658ab4;
        *(undefined4 *)(local_4 + 0x30) = DAT_00658ab8;
        *(int *)(local_4 + 0x54) = iVar3 + 2;
        *(undefined4 *)(local_4 + 0x34) = DAT_00658500;
        *(undefined4 *)(local_4 + 0x38) = DAT_00658504;
        *(undefined4 *)(local_4 + 0x3c) = DAT_00658508;
        *(int *)(local_4 + 0x54) = iVar3 + 3;
        *(undefined4 *)(local_4 + 0x40) = DAT_00658500;
        *(undefined4 *)(local_4 + 0x44) = DAT_00658504;
        *(undefined4 *)(local_4 + 0x48) = DAT_00658508;
        *(undefined4 *)(local_4 + 0x4c) = 0x41200000;
        *(undefined4 *)(local_4 + 0x50) = 0x3f800000;
        *(int *)(local_4 + 0x54) = iVar3 + 6;
        *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + 1;
        iVar3 = *(int *)(iVar1 + 0xbc);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
          iVar3 = FUN_0048ba80(iVar3);
          *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar1 + 0xc0);
          *(int *)(iVar1 + 0xc0) = iVar3;
        }
        FUN_0041b190(&local_4);
        if (local_4 != 0) {
          FUN_00401960();
        }
      }
      FUN_00566b50();
    }
  }
  return;
}


