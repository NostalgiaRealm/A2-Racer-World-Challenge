
/* ==== FUN_004eeba0 @ 004eeba0 ==== 
 * signature: undefined FUN_004eeba0(void)
 * body: 004eeba0-004eed08
 */

int __thiscall FUN_004eeba0(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if ((param_2 < 0) || (3 < param_2)) {
    param_2 = 0;
  }
  if ((param_3 < 0) || (3 < param_3)) {
    param_3 = 2;
  }
  piVar2 = (int *)(param_1 + 0x14 + (param_3 + param_2 * 4) * 4);
  if (*piVar2 == 0) {
    puVar3 = (undefined4 *)FUN_004799e0(0x20);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      FUN_00407b90();
      *puVar3 = &PTR_FUN_00608870;
      FUN_0045e3b0(0,0);
      FUN_00407b60(6,0xf,1);
      FUN_00407b60(7,0xf,5);
      FUN_0045e3b0(0,9);
      FUN_00407b60(0,7,10);
      *(undefined1 *)(puVar3 + 6) = 0;
      puVar3[7] = 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    if (*piVar2 != 0) {
      FUN_00401960();
    }
    *piVar2 = (int)puVar3;
    FUN_0045e3b0(0,0xd);
    *(int *)(*piVar2 + 0x1c) = param_3;
    FUN_0045e3b0(1,9);
    *(undefined1 *)(*piVar2 + 0x18) = 0;
    *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) & 0xf3ff | 0x1000;
    FUN_0045e3b0(1,0);
    *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) & 0xffed | 0xc;
    *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) & 0xfeff | 0xe0;
    if (param_2 != 1) {
      if (param_2 == 2) {
        *(byte *)(*piVar2 + 0x14) = *(byte *)(*piVar2 + 0x14) & 0xfe;
        *(byte *)(*piVar2 + 0x15) = *(byte *)(*piVar2 + 0x15) | 0x20;
        return *piVar2;
      }
      if (param_2 != 3) {
        return *piVar2;
      }
      pbVar1 = (byte *)(*piVar2 + 0x15);
      *pbVar1 = *pbVar1 | 0x20;
      return *piVar2;
    }
    *(ushort *)(*piVar2 + 0x14) = *(ushort *)(*piVar2 + 0x14) & 0xfe1f;
  }
  return *piVar2;
}


