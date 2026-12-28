
/* ==== FUN_004b6f60 @ 004b6f60 ==== 
 * signature: undefined FUN_004b6f60(void)
 * body: 004b6f60-004b704f
 */

int * __thiscall FUN_004b6f60(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  
  puVar1 = param_2;
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  uVar4 = *(ushort *)(param_2 + 1);
  if (uVar4 != 0) {
    puVar2 = (undefined4 *)((uint)uVar4 * 0x98);
    iVar3 = FUN_0047baf0(puVar2,&param_2);
    if ((iVar3 != 0) && (param_2 != puVar2)) {
      uVar4 = (ushort)((uint)param_2 / 0x98);
    }
    *param_1 = iVar3;
    *(ushort *)((int)param_1 + 6) = uVar4;
    puVar5 = (undefined4 *)*puVar1;
    puVar2 = puVar5 + (uint)*(ushort *)(puVar1 + 1) * 0x26;
    param_2 = puVar2;
    if (puVar5 != puVar2) {
      do {
        if (iVar3 != 0) {
          FUN_004b6e00(puVar5);
          puVar2 = param_2;
        }
        puVar5 = puVar5 + 0x26;
        iVar3 = iVar3 + 0x98;
      } while (puVar5 != puVar2);
    }
    *(undefined2 *)(param_1 + 1) = *(undefined2 *)(puVar1 + 1);
  }
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(puVar1 + 2);
  FUN_00478090(puVar1 + 3);
  FUN_00478090(puVar1 + 4);
  iVar3 = puVar1[5];
  param_1[5] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(puVar1 + 6);
  *(undefined1 *)((int)param_1 + 0x19) = *(undefined1 *)((int)puVar1 + 0x19);
  return param_1;
}


