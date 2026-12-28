
/* ==== FUN_00403879 @ 00403879 ==== 
 * signature: bool __register FUN_00403879(void)
 * body: 00403879-0040387b
 */

bool FUN_00403879(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = DAT_0044a4a0;
  puVar4 = &DAT_0044a4a0;
  for (iVar2 = 0xb; iVar1 = DAT_0044a034, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LOCK();
  DAT_0044a034 = 0;
  UNLOCK();
  return (bool)('\x01' - (iVar1 != 0));
}


