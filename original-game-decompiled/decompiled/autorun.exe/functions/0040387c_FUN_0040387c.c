
/* ==== FUN_0040387c @ 0040387c ==== 
 * signature: bool __register FUN_0040387c(void)
 * body: 0040387c-004038ae
 */

bool FUN_0040387c(void)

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


