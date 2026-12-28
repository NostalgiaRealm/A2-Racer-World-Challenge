
/* ==== FUN_0041c050 @ 0041c050 ==== 
 * signature: undefined FUN_0041c050(void)
 * body: 0041c050-0041c132
 */

void __thiscall FUN_0041c050(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint local_8;
  int local_4;
  
  local_4 = FUN_0047baf0(param_2 << 5,&local_8);
  if ((local_4 != 0) && (local_8 != param_2 << 5)) {
    param_2 = local_8 >> 5;
  }
  iVar2 = *param_1;
  iVar1 = (uint)*(ushort *)(param_1 + 1) * 0x20 + iVar2;
  if (iVar2 != iVar1) {
    puVar3 = (undefined1 *)(local_4 + 6);
    do {
      if (puVar3 != (undefined1 *)0x6) {
        FUN_0050fda0(iVar2);
        *(undefined2 *)(puVar3 + -2) = *(undefined2 *)(iVar2 + 4);
        *puVar3 = *(undefined1 *)(iVar2 + 6);
        *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar2 + 8);
        *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(iVar2 + 0xc);
        *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 *)(puVar3 + 0xe) = *(undefined4 *)(iVar2 + 0x14);
        FUN_0050fda0(iVar2 + 0x18);
        FUN_0050fda0(iVar2 + 0x1c);
      }
      FUN_0041c140();
      iVar2 = iVar2 + 0x20;
      puVar3 = puVar3 + 0x20;
    } while (iVar2 != iVar1);
  }
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 5);
  *param_1 = local_4;
  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
  return;
}


