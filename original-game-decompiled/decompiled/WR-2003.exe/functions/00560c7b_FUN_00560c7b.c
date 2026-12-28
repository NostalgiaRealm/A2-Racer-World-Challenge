
/* ==== FUN_00560c7b @ 00560c7b ==== 
 * signature: undefined FUN_00560c7b(void)
 * body: 00560c7b-00560d2b
 */

undefined4 * FUN_00560c7b(void)

{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  if (DAT_0067fbd8 == DAT_0067fbc8) {
    pvVar2 = HeapReAlloc(DAT_0067fbe4,0,DAT_0067fbdc,(DAT_0067fbc8 * 5 + 0x50) * 4);
    if (pvVar2 == (LPVOID)0x0) {
      return (undefined4 *)0x0;
    }
    DAT_0067fbc8 = DAT_0067fbc8 + 0x10;
    DAT_0067fbdc = pvVar2;
  }
  puVar1 = (undefined4 *)((int)DAT_0067fbdc + DAT_0067fbd8 * 0x14);
  pvVar2 = HeapAlloc(DAT_0067fbe4,8,0x41c4);
  puVar1[4] = pvVar2;
  if (pvVar2 != (LPVOID)0x0) {
    pvVar2 = VirtualAlloc((LPVOID)0x0,0x100000,0x2000,4);
    puVar1[3] = pvVar2;
    if (pvVar2 != (LPVOID)0x0) {
      puVar1[2] = 0xffffffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      DAT_0067fbd8 = DAT_0067fbd8 + 1;
      *(undefined4 *)puVar1[4] = 0xffffffff;
      return puVar1;
    }
    HeapFree(DAT_0067fbe4,0,(LPVOID)puVar1[4]);
  }
  return (undefined4 *)0x0;
}


