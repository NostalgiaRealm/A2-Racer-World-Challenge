
/* ==== FUN_0055b14b @ 0055b14b ==== 
 * signature: undefined FUN_0055b14b(void)
 * body: 0055b14b-0055b1fb
 */

undefined4 * FUN_0055b14b(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_00671518 == DAT_00671508) {
    pvVar2 = HeapReAlloc(DAT_00671524,0,DAT_0067151c,(DAT_00671508 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_00671508 = DAT_00671508 + 0x10;
    DAT_0067151c = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0067151c + DAT_00671518 * 0x14);
  pvVar2 = HeapAlloc(DAT_00671524,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_00671518 = DAT_00671518 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_00671524,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


