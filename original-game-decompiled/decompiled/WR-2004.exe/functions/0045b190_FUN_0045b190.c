
/* ==== FUN_0045b190 @ 0045b190 ==== 
 * signature: undefined FUN_0045b190(void)
 * body: 0045b190-0045b4bd
 */

undefined4 * FUN_0045b190(void)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  puVar2 = (undefined4 *)thunk_FUN_00479a60(900);
  puVar4 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar4 = puVar2;
    for (iVar5 = 0xe1; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *puVar2 = 0x90c80bc4;
    puVar2[1] = 0;
    *(undefined2 *)(puVar2 + 2) = 9;
    *(undefined2 *)((int)puVar2 + 10) = 0;
    *(undefined2 *)(puVar2 + 3) = 0;
    *(undefined2 *)((int)puVar2 + 0xe) = 200;
    *(undefined2 *)(puVar2 + 4) = 0x78;
    *(undefined2 *)((int)puVar2 + 0x12) = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    iVar3 = lstrlenA(s_Select_New_DirectDraw_Driver_0062fd10);
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = MultiByteToWideChar(0,0,s_Select_New_DirectDraw_Driver_0062fd10,iVar3,
                                  (LPWSTR)((int)puVar2 + 0x16),iVar3);
    }
    ((LPWSTR)((int)puVar2 + 0x16))[iVar5] = L'\0';
    puVar1 = (undefined2 *)((int)puVar2 + iVar5 * 2 + 0x18);
    *puVar1 = 8;
    iVar3 = lstrlenA(s_Arial_0062fd08);
    iVar5 = 0;
    if (iVar3 != 0) {
      iVar5 = MultiByteToWideChar(0,0,s_Arial_0062fd08,iVar3,puVar1 + 1,iVar3);
    }
    (puVar1 + 1)[iVar5] = L'\0';
    puVar4 = (undefined4 *)((int)puVar1 + iVar5 * 2 + 7 & 0xfffffffc);
    *puVar4 = 0x50210003;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 0x32;
    *(undefined2 *)((int)puVar4 + 10) = 5;
    *(undefined2 *)(puVar4 + 3) = 0x8a;
    *(undefined2 *)((int)puVar4 + 0xe) = 0x2d;
    *(undefined2 *)(puVar4 + 4) = 0x3e9;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_COMBOBOX_0062fcfc);
    FUN_0045b090(&local_4,&DAT_00654ebc);
    puVar4 = (undefined4 *)(local_4 + 5U & 0xfffffffc);
    *puVar4 = 0x50000000;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 5;
    *(undefined2 *)((int)puVar4 + 10) = 5;
    *(undefined2 *)(puVar4 + 3) = 0x24;
    *(undefined2 *)((int)puVar4 + 0xe) = 0xd;
    *(undefined2 *)(puVar4 + 4) = 0xffff;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_STATIC_0062fcf4);
    FUN_0045b090(&local_4,s_Mode__0062fcec);
    puVar4 = (undefined4 *)(local_4 + 5U & 0xfffffffc);
    *puVar4 = 0x50210003;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 0x32;
    *(undefined2 *)((int)puVar4 + 10) = 0x1a;
    *(undefined2 *)(puVar4 + 3) = 0x8a;
    *(undefined2 *)((int)puVar4 + 0xe) = 0x2d;
    *(undefined2 *)(puVar4 + 4) = 1000;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_COMBOBOX_0062fcfc);
    FUN_0045b090(&local_4,&DAT_00654ebc);
    puVar4 = (undefined4 *)(local_4 + 5U & 0xfffffffc);
    *puVar4 = 0x50000000;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 5;
    *(undefined2 *)((int)puVar4 + 10) = 0x1a;
    *(undefined2 *)(puVar4 + 3) = 0x24;
    *(undefined2 *)((int)puVar4 + 0xe) = 0xd;
    *(undefined2 *)(puVar4 + 4) = 0xffff;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_STATIC_0062fcf4);
    FUN_0045b090(&local_4,s_Driver__0062fce4);
    puVar4 = (undefined4 *)(local_4 + 5U & 0xfffffffc);
    *puVar4 = 0x50210003;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 0x32;
    *(undefined2 *)((int)puVar4 + 10) = 0x30;
    *(undefined2 *)(puVar4 + 3) = 0x8a;
    *(undefined2 *)((int)puVar4 + 0xe) = 0x2d;
    *(undefined2 *)(puVar4 + 4) = 0x3ea;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_COMBOBOX_0062fcfc);
    FUN_0045b090(&local_4,&DAT_00654ebc);
    puVar4 = (undefined4 *)(local_4 + 5U & 0xfffffffc);
    *puVar4 = 0x50000000;
    puVar4[1] = 0;
    *(undefined2 *)(puVar4 + 2) = 5;
    *(undefined2 *)((int)puVar4 + 10) = 0x30;
    *(undefined2 *)(puVar4 + 3) = 0x24;
    *(undefined2 *)((int)puVar4 + 0xe) = 0xd;
    *(undefined2 *)(puVar4 + 4) = 0xffff;
    local_4 = (int)puVar4 + 0x12;
    FUN_0045b090(&local_4,s_STATIC_0062fcf4);
    FUN_0045b090(&local_4,s_Resolution__0062fcd8);
    local_4 = local_4 + 2;
    FUN_0045b0d0(&local_4,0x10003,0x28,0x41,0x78,0xe,0x3eb,s_BUTTON_0062fcac,
                 s_Use_24_32_bit_ZBuffer_if_availab_0062fcb4);
    FUN_0045b0d0(&local_4,0x10000,0x7b,0x5a,0x33,0xe,2,s_BUTTON_0062fcac,s_CANCEL_0062fca4);
    FUN_0045b0d0(&local_4,0x10000,0x28,0x5a,0x33,0xe,1,s_BUTTON_0062fcac,&DAT_0062fca0);
    puVar4 = puVar2;
  }
  return puVar4;
}


