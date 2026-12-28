
/* ==== FUN_0050cf00 @ 0050cf00 ==== 
 * signature: undefined FUN_0050cf00(void)
 * body: 0050cf00-0050d111
 */

void __fastcall FUN_0050cf00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_4;
  
  if (((*(char *)(param_1 + 0xeb) == '\0') &&
      (*(undefined1 *)(param_1 + 0xeb) = 1, (*(uint *)(param_1 + 8) >> 3 & 1) != 0)) &&
     (iVar1 = *(int *)(param_1 + 0x6c), iVar1 != 0)) {
    local_4 = param_1;
    iVar4 = FUN_00566750(0);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      FUN_0048b690(iVar4);
    }
    puVar5 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar5 = &PTR_FUN_00608870;
      FUN_0045e3b0(0,0);
      FUN_00407b60(6,0xf,1);
      FUN_00407b60(7,0xf,5);
      FUN_0045e3b0(0,9);
      FUN_00407b60(0,7,10);
      *(undefined1 *)(puVar5 + 6) = 0;
      puVar5[7] = 1;
    }
    *(ushort *)(puVar5 + 5) = *(ushort *)(puVar5 + 5) & 0xfeed | 0xec;
    FUN_0045e3b0(1,0);
    puVar5[1] = puVar5[1] + 1;
    FUN_0041b0c0(puVar5);
    cVar3 = FUN_0050cd60(iVar1,1);
    if (cVar3 == '\0') {
      iVar4 = FUN_004799e0(0x5c);
      if (iVar4 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = FUN_0057d6e0();
      }
      iVar4 = *(int *)(local_4 + 0x54);
      *(undefined4 *)(local_4 + 0x1c) = DAT_00658ab0;
      *(undefined4 *)(local_4 + 0x20) = DAT_00658ab4;
      uVar2 = DAT_00658ab8;
      *(int *)(local_4 + 0x54) = iVar4 + 1;
      *(undefined4 *)(local_4 + 0x24) = uVar2;
      *(undefined4 *)(local_4 + 0x28) = DAT_00658ab0;
      *(undefined4 *)(local_4 + 0x2c) = DAT_00658ab4;
      uVar2 = DAT_00658ab8;
      *(int *)(local_4 + 0x54) = iVar4 + 2;
      *(undefined4 *)(local_4 + 0x30) = uVar2;
      *(undefined4 *)(local_4 + 0x34) = DAT_00658500;
      *(undefined4 *)(local_4 + 0x38) = DAT_00658504;
      uVar2 = DAT_00658508;
      *(int *)(local_4 + 0x54) = iVar4 + 3;
      *(undefined4 *)(local_4 + 0x3c) = uVar2;
      *(undefined4 *)(local_4 + 0x40) = DAT_00658500;
      *(undefined4 *)(local_4 + 0x44) = DAT_00658504;
      uVar2 = DAT_00658508;
      *(undefined4 *)(local_4 + 0x4c) = 0x41200000;
      *(undefined4 *)(local_4 + 0x50) = 0x3f800000;
      *(undefined4 *)(local_4 + 0x48) = uVar2;
      *(int *)(local_4 + 0x54) = iVar4 + 6;
      *(int *)(local_4 + 4) = *(int *)(local_4 + 4) + 1;
      iVar4 = *(int *)(iVar1 + 0xbc);
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        iVar4 = FUN_0048ba80(iVar4);
        *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar1 + 0xc0);
        *(int *)(iVar1 + 0xc0) = iVar4;
      }
      FUN_0041b190(&local_4);
      if (local_4 != 0) {
        FUN_00401960();
      }
    }
    FUN_00566b50();
  }
  return;
}


