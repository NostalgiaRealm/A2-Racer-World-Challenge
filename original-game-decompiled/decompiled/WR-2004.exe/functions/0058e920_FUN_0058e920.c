
/* ==== FUN_0058e920 @ 0058e920 ==== 
 * signature: undefined FUN_0058e920(void)
 * body: 0058e920-0058e9a0
 */

undefined4 * FUN_0058e920(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar1 = &PTR_FUN_00612814;
    iVar2 = FUN_004799e0(0x1c);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
    }
    puVar1[2] = iVar2;
    puVar1[3] = 1;
    puVar1[4] = 0;
    puVar1[5] = 0;
    *puVar1 = &PTR_FUN_0061343c;
    *(undefined2 *)(puVar1 + 6) = 0;
    puVar1[7] = 0;
    FUN_0058e9b0(puVar1);
    return puVar1;
  }
  FUN_0058e9b0(0);
  return (undefined4 *)0x0;
}


