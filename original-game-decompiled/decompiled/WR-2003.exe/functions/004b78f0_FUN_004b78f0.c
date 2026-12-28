
/* ==== FUN_004b78f0 @ 004b78f0 ==== 
 * signature: undefined FUN_004b78f0(void)
 * body: 004b78f0-004b7a49
 */

undefined1 * FUN_004b78f0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 0x10;
    puVar2 = param_1 + 0x10;
    do {
      if (puVar1 != (undefined1 *)0x10) {
        *param_3 = *param_1;
        *param_3 = *param_1;
        FUN_004b73e0(param_1);
        puVar1[-8] = puVar2[-8];
        FUN_004b73e0(puVar2 + -8);
        *puVar1 = *puVar2;
        FUN_004b73e0(puVar2);
        FUN_004b7050(puVar2 + 8);
        FUN_004b7050(puVar2 + 0x10);
        FUN_004b7050(puVar2 + 0x18);
        FUN_004b7050(puVar2 + 0x20);
        FUN_004b7050(puVar2 + 0x28);
        FUN_004b7050(puVar2 + 0x30);
        FUN_004b7050(puVar2 + 0x38);
        FUN_004b7050(puVar2 + 0x40);
        FUN_004b7050(puVar2 + 0x48);
        FUN_004b7050(puVar2 + 0x50);
        FUN_004b7050(puVar2 + 0x58);
        FUN_004b7050(puVar2 + 0x60);
        FUN_004b7050(puVar2 + 0x68);
        *(undefined4 *)(puVar1 + 0x70) = *(undefined4 *)(puVar2 + 0x70);
        *(undefined4 *)(puVar1 + 0x74) = *(undefined4 *)(puVar2 + 0x74);
        *(undefined4 *)(puVar1 + 0x78) = *(undefined4 *)(puVar2 + 0x78);
        *(undefined4 *)(puVar1 + 0x7c) = *(undefined4 *)(puVar2 + 0x7c);
        *(undefined4 *)(puVar1 + 0x80) = *(undefined4 *)(puVar2 + 0x80);
        *(undefined4 *)(puVar1 + 0x84) = *(undefined4 *)(puVar2 + 0x84);
      }
      FUN_004b6c90();
      param_1 = param_1 + 0x98;
      param_3 = param_3 + 0x98;
      puVar1 = puVar1 + 0x98;
      puVar2 = puVar2 + 0x98;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}


