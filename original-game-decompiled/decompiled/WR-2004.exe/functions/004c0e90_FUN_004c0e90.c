
/* ==== FUN_004c0e90 @ 004c0e90 ==== 
 * signature: undefined FUN_004c0e90(void)
 * body: 004c0e90-004c0eee
 */

void __fastcall FUN_004c0e90(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = 0;
    *(undefined2 *)(puVar1 + 2) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1[3] = 0;
    *(undefined2 *)(puVar1 + 4) = 0;
    *(undefined2 *)((int)puVar1 + 0x12) = 0;
    *puVar1 = &PTR_FUN_0060d008;
  }
  FUN_004c1000(puVar1);
  if (*(undefined4 **)(param_1 + 0xd4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0xd4))(1);
    *(undefined4 *)(param_1 + 0xd4) = 0;
  }
  *(undefined4 **)(param_1 + 0xd4) = puVar1;
  return;
}


